//------------------------------------------------------------------------------
// wk15_recursive_vector_display_sample.cpp
// 
// - Demos recursive vector traversal
// - Demos intermediate functions that pass
//      appropriate parameters to recursive functions
//------------------------------------------------------------------------------
#include <iostream>
#include <vector>

//------------------------------------------------------------------------------
// local function prototypes
//------------------------------------------------------------------------------
void forwardVectorDisplay(std::vector<int>& _vi);
void rForwardVectorDisplay(std::vector<int>& _vi, size_t vIndex);

void reverseVectorDisplay(std::vector<int>& _vi);
void rReverseVectorDisplay(std::vector<int>& _vi, size_t vIndex);

//------------------------------------------------------------------------------
// bounds checker for forward-order recursive vector traversal
//------------------------------------------------------------------------------
void forwardVectorDisplay(std::vector<int>& _vi)
{
    if (!_vi.empty())
        rForwardVectorDisplay(_vi, 0);

    else
        std::cout << "Empty vector\n";
}

//------------------------------------------------------------------------------
// recursive vector traversal
//  - displays vector elements in forward order, starting with _vi.at(vIndex)
//  - base case: current element is the last element in vector
//------------------------------------------------------------------------------
void rForwardVectorDisplay(std::vector<int>& _vi, size_t vIndex)
{
    std::cout << "_vi.at(" << vIndex << ") : " << _vi.at(vIndex) << "\n";

    // if base case fails, pre-autoincrement and recurse
    if (++vIndex < _vi.size())
        rForwardVectorDisplay(_vi, vIndex);
}

//------------------------------------------------------------------------------
// bounds checker for reverse-order recursive vector traversal
//------------------------------------------------------------------------------
void reverseVectorDisplay(std::vector<int>& _vi)
{
    if (!_vi.empty())
        rReverseVectorDisplay(_vi, _vi.size() - 1);

    else
        std::cout << "Empty vector\n";
}

//------------------------------------------------------------------------------
// recursive vector traversal
//  - call with vIndex equal to _vi.size() - 1
//  - displays vector elements in reverse order
//  - base case: current element is the first element in vector
//------------------------------------------------------------------------------
void rReverseVectorDisplay(std::vector<int>& _vi, size_t vIndex)
{
    std::cout << "_vi.at(" << vIndex << ") : " << _vi.at(vIndex) << "\n";

    // if base case fails, pre-autodecrement and recurse
    if (vIndex)
        rReverseVectorDisplay(_vi, --vIndex);
}

//------------------------------------------------------------------------------
// entry point
//------------------------------------------------------------------------------
int main()
{
    std::vector<int> vi = { 11, 22, 33, 44, 55 };

    std::cout << "\nvector elements in forward order:\n";
    forwardVectorDisplay(vi);

    std::cout << "\nvector elements in reverse order:\n";
    reverseVectorDisplay(vi);

    std::cout << "\nGoodbye!\n";
}
