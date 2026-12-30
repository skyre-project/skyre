// name: hkTrackerTypeTreeCache::newNamedNode  // src: HAVOK_SDK (between matched neighbours of the same object 0.746, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerTypeTreeNode const * hkTrackerTypeTreeCache::newNamedNode(hkTrackerTypeTreeNode::Type,hkSubString const &,hkBool))
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS bump-allocate a copy of a string-view, call sub_140abe2d0 with it, then release.
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerTypeTreeNode.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abe1e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abe1e0_a3 {
    int start;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int end;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abe1e0_a3) == 0xC, "Struct_140abe1e0_a3 layout");
}

namespace {
// Struct_140abe1e0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abe1e0_v13 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140abe1e0_v13) == 0x30, "Struct_140abe1e0_v13 layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* b, int c);  // 140aa3430
extern "C" __int64 hkTrackerTypeTreeCache_newNamedNode_be2d0(void* cache, unsigned int type, char* name, bool allocName);  // 140abe2d0
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeTreeNode* sub_140abe1e0(hkTrackerTypeTreeCache* self, unsigned int type, Struct_140abe1e0_a3* name) {
    int nameLen = name->end - name->start;
    LPVOID Value = TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedLen = (nameLen + 0x80) & 0xFFFFFF80;
    char* unk18 = (char*)((hkMemoryRouter*)Value)->stack.cur;
    char* newCurrent = unk18 + alignedLen;
    if (alignedLen > ((hkMemoryRouter*)Value)->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)((hkMemoryRouter*)Value)->stack.end)
        unk18 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, alignedLen);
    else
        ((hkMemoryRouter*)Value)->stack.cur = newCurrent;
    hkString_strNcpy(unk18, *(char**)name, (char*)(unsigned long long)(unsigned int)nameLen);
    unk18[nameLen] = 0;
    __int64 result = hkTrackerTypeTreeCache_newNamedNode_be2d0(self, type, unk18, true);
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedLen + 0xF) & 0xFFFFFFF0;
    if (alignedLen > memoryRouter->stack.slabSize || (char*)memoryRouter->stack.cur != unk18 + size || (char*)memoryRouter->stack.firstNonLifoEnd == unk18)
        hkLifoAllocator_slowBlockFree(memoryRouter, unk18, size);
    else
        memoryRouter->stack.cur = unk18;
    return (hkTrackerTypeTreeNode*)result;
}
