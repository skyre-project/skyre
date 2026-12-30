// name: hkMemoryResourceHandle::addExternalLink  // src: HAVOK_SDK (vtable slot 0x9 of hkMemoryResourceHandle, declared by hkResourceHandle: void addExternalLink(const char* memberName, const char* m_externalId))
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends a 16-byte entry to the growable array at this+0x20 (growing via sub_140aa3780 when full), then initializes two slots.
#include "types/hkMemoryResourceHandle.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b32cf0_references_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b32cf0_references_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140b32cf0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b32cf0_v7 {
    unsigned char _pad_0[0x8];
    unsigned char externalId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b32cf0_v7) == 0x10, "Struct_140b32cf0_v7 layout");
}

namespace {
// Struct_140b32cf0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b32cf0_v8 {
    unsigned char _pad_0[0x8];
    unsigned char externalId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b32cf0_v8) == 0x10, "Struct_140b32cf0_v8 layout");
}

namespace {
// Struct_140b32cf0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b32cf0_v4 {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b32cf0_v4) == 0xC, "Struct_140b32cf0_v4 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b32cf0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b32cf0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b32cf0(hkMemoryResourceHandle* self, Opaque_140b32cf0_a2* memberName /* name src: FO4_PDB */, Opaque_140b32cf0_a3* externalId /* name src: FO4_PDB */) {
    Struct_140b32cf0_v4* references = (Struct_140b32cf0_v4*)&self->references;
    if (self->references.size == (int)((unsigned int)self->references.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, references, 0x10);
    Struct_140b32cf0_v7* entry = (Struct_140b32cf0_v7*)&((Struct_140b32cf0_references_el*)(*(char**)references))[(long long)references->index];
    if (entry) {
        hkStringPtr_ctor_a76c0((char*)entry);
        hkStringPtr_ctor_a76c0((char*)&entry->externalId);
    }
    int idx = references->index;
    Struct_140b32cf0_v8* reference = (Struct_140b32cf0_v8*)&((Struct_140b32cf0_references_el*)(*(char**)references))[(long long)idx];
    references->index = idx + 1;
    hkStringPtr_ctor_a77f0(reference, memberName);
    return hkStringPtr_ctor_a77f0(&reference->externalId, externalId);
}
