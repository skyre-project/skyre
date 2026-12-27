// name: BGSSaveLoadFormIDMap::Swap  // src: FO4_PDB (BGSSaveLoadFormIDMap::Swap, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.84; callees same 0, other 0)
// sub_140615110: swap the contents of two change-form table objects: the two scatter tables' bookkeeping
// (+0x0C / +0x10 / +0x14, sentinel +0x18, entries +0x28 and +0x3C / +0x40 / +0x44, +0x48, +0x58) and the dword +0x60.
#include <utility>

// body: MUDCRAB (unmapped/support/FreeFunction_615110.cpp)
extern "C" void sub_140615110(char* lhs /* src: GUESS (medium) */, char* rhs /* src: GUESS (medium) */) {
    std::swap(*(unsigned*)(rhs + 0x0c), *(unsigned*)(lhs + 0x0c));
    std::swap(*(unsigned*)(rhs + 0x10), *(unsigned*)(lhs + 0x10));
    std::swap(*(unsigned*)(rhs + 0x14), *(unsigned*)(lhs + 0x14));
    std::swap(*(unsigned long long*)(rhs + 0x18), *(unsigned long long*)(lhs + 0x18));
    std::swap(*(unsigned long long*)(rhs + 0x28), *(unsigned long long*)(lhs + 0x28));
    std::swap(*(unsigned*)(rhs + 0x3c), *(unsigned*)(lhs + 0x3c));
    std::swap(*(unsigned*)(rhs + 0x40), *(unsigned*)(lhs + 0x40));
    std::swap(*(unsigned*)(rhs + 0x44), *(unsigned*)(lhs + 0x44));
    std::swap(*(unsigned long long*)(rhs + 0x48), *(unsigned long long*)(lhs + 0x48));
    std::swap(*(unsigned long long*)(rhs + 0x58), *(unsigned long long*)(lhs + 0x58));
    std::swap(*(unsigned*)(rhs + 0x60), *(unsigned*)(lhs + 0x60));
}
