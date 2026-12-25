// name: BGSSaveLoadFormIDMap::Swap  // src: FO4_PDB (BGSSaveLoadFormIDMap::Swap, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.84; callees same 0, other 0)
// sub_140615110: swap the contents of two change-form table objects: the two scatter tables' bookkeeping
// (+0x0C / +0x10 / +0x14, sentinel +0x18, entries +0x28 and +0x3C / +0x40 / +0x44, +0x48, +0x58) and the dword +0x60.
extern "C" void sub_140615110(char* lhs /* src: GUESS (medium) */, char* rhs /* src: GUESS (medium) */) {
#define SW32(o) { unsigned t = *(unsigned*)(rhs + (o)); *(unsigned*)(rhs + (o)) = *(unsigned*)(lhs + (o)); *(unsigned*)(lhs + (o)) = t; }
#define SW64(o) { unsigned long long t = *(unsigned long long*)(rhs + (o)); *(unsigned long long*)(rhs + (o)) = *(unsigned long long*)(lhs + (o)); *(unsigned long long*)(lhs + (o)) = t; }
    SW32(0x0c)
    SW32(0x10)
    SW32(0x14)
    SW64(0x18)
    SW64(0x28)
    SW32(0x3c)
    SW32(0x40)
    SW32(0x44)
    SW64(0x48)
    SW64(0x58)
    SW32(0x60)
#undef SW32
#undef SW64
}
