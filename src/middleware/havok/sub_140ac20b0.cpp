// name: hkMemoryTracker::findTypeDefinition  // src: HAVOK_SDK (called from a matched function 0.852, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryTracker::TypeDefinition const * hkMemoryTracker::findTypeDefinition(hkSubString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac20b0: copy a [a2] string range into TLS bump storage, call vfunc+0x28 on it, then release the bump.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include "types/hkSubString.h"
#include "types/hkMemoryTracker.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac20b0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac20b0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac20b0_Value) == 0x28, "Struct_140ac20b0_Value layout");
}

namespace {
// Struct_140ac20b0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac20b0_v10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ac20b0_v10) == 0x30, "Struct_140ac20b0_v10 layout");
}
struct Lifo;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, char* p, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkMemoryTracker__TypeDefinition* sub_140ac20b0(hkMemoryTracker* self, hkSubString* name /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    int nameLength = *(int*)&name->end - *(int*)name;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedLen = (nameLength + 0x80) & (int)0xFFFFFF80;
    char* current = (char*)Value->stack.cur;
    char* newCurrent = current + alignedLen;
    if (alignedLen > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, alignedLen);
    else
        Value->stack.cur = newCurrent;
    hkString_strNcpy(current, name->start, (char*)(unsigned long long)(unsigned int)(*(int*)&name->end - *(int*)name));
    current[*(int*)&name->end - *(int*)name] = 0;
    long long result = (long long)self->findTypeDefinition(current);
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedLen + 0xF) & (int)0xFFFFFFF0;
    if (alignedLen > memoryRouter->stack.slabSize || current + size != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree((Lifo*)memoryRouter, current, size);
    else
        memoryRouter->stack.cur = current;
    return (hkMemoryTracker__TypeDefinition*)result;
}
