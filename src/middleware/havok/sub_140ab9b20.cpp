// name: hkTrackerTypeTreeParser_ParseTypeName  // src: GUESS (confidence: medium) (copies a sub-string to the thread's stack allocator with a zero at the end and parses the copy)
// locals: src: GUESS (confidence: medium) (named from their use)
// Thread-local bump-allocate a 0x80-rounded copy of the [a1->begin,a1->end) span, run sub_140ab9aa0 on it, then release/rewind the block.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeNode.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab9b20_typeName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab9b20_typeName {
    int start;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int end;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab9b20_typeName) == 0xC, "Struct_140ab9b20_typeName layout");
}

namespace {
// Struct_140ab9b20_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab9b20_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ab9b20_Value) == 0x28, "Struct_140ab9b20_Value layout");
}

namespace {
// Struct_140ab9b20_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab9b20_v10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ab9b20_v10) == 0x30, "Struct_140ab9b20_v10 layout");
}

struct Lifo;

extern "C" DWORD DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* p, int n);  // 140aa3430
extern "C" long long hkTrackerTypeTreeParser_parseType_b9aa0(char* a, long long b);  // 140ab9aa0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeTreeNode* /* src: FO4_PDB */ sub_140ab9b20(Struct_140ab9b20_typeName* typeName /* name src: FO4_PDB */, long long cache /* name src: FO4_PDB */) {
    int nameLength = typeName->end - typeName->start;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedLen = (nameLength + 0x80) & 0xFFFFFF80;
    char* current = (char*)Value->stack.cur;
    char* newCurrent = current + alignedLen;
    if (alignedLen > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, alignedLen);
    else
        Value->stack.cur = newCurrent;
    hkString_strNcpy(current, *(char**)typeName, (char*)(size_t)(unsigned)(typeName->end - typeName->start));
    current[typeName->end - typeName->start] = 0;
    long long parseType = hkTrackerTypeTreeParser_parseType_b9aa0(current, cache);
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedLen + 0xF) & 0xFFFFFFF0;
    if (alignedLen > memoryRouter->stack.slabSize || current + size != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree(memoryRouter, current, size);
    else
        memoryRouter->stack.cur = current;
    return (hkTrackerTypeTreeNode*)parseType;
}
