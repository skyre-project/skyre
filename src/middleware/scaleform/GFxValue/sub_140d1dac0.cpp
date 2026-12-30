// name: GASLocalFrame_SetLocal  // src: GUESS (confidence: medium) (looks a local variable up by name in the current frame, with or without case by the version, and stores the value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1dac0: per-slot table lookup/insert keyed by a2 with refcount inc/dec around it; returns low byte of the slot dword.
#include "types/GASEnvironment.h"
#include <stdint.h>

namespace {
// Struct_140d1dac0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1dac0_unk20_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d1dac0_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1dac0_v12_2 {
    unsigned char _pad_0[0x20];
    unsigned char firstValue[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d1dac0_v12_2) == 0x28, "Struct_140d1dac0_v12_2 layout");
}

namespace {
// Struct_140d1dac0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dac0_v12 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dac0_v12) == 0x10, "Struct_140d1dac0_v12 layout");
}

namespace {
// Struct_140d1dac0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dac0_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dac0_v7) == 0x14, "Struct_140d1dac0_v7 layout");
}

namespace {
// Struct_140d1dac0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dac0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char variables[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dac0_v9) == 0x28, "Struct_140d1dac0_v9 layout");
}

namespace {
// Struct_140d1dac0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1dac0_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dac0_v11) == 0x18, "Struct_140d1dac0_v11 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASString_ResolveLowercase_Impl(uint64_t* self);  // 140d0aa20
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" long long GHashSetBase_GHashNode_GASString_GASValue_findIndex_NoCase(void* self, void* key);  // 140d1bf40
extern "C" long long GHashSetBase_GASString_findIndex_LocalFrame(void* self, void* key);  // 140d1c0c0
extern "C" void GHashSetBase_GHashNode_GASString_GASValue_add(void* a, void* b, void* c, long long);  // 140d1ba40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d1dac0(GASEnvironment* object /* src: GUESS (low) */, uint64_t* nameRef /* src: GUESS (medium) */, uint64_t src /* src: GUESS (medium) */) {
    uint64_t unk190 = object->LocalFrames_Size;
    uint64_t unk188 = (uint64_t)object->LocalFrames;
    unsigned int ret = unk188;
    Struct_140d1dac0_v7* localFrame = (Struct_140d1dac0_v7*)*(char**)(unk188 + unk190 * 8 - 8);
    if (localFrame) {
        ret = (localFrame->refCount + 1) & 0x8fffffffu;
        localFrame->refCount = ret;
        Struct_140d1dac0_v9* heldFrame = (Struct_140d1dac0_v9*)*(char**)(unk188 + unk190 * 8 - 8);
        if (heldFrame) {
            long long entryIndex;
            if (object->StringContext_SWFVersion > 6) {
                entryIndex = GHashSetBase_GASString_findIndex_LocalFrame(&heldFrame->variables, nameRef);
            } else {
                uint64_t* nameNode = (uint64_t*)*nameRef;
                uint64_t* namePtr = nameRef;
                if (!nameNode[1])
                    GASString_ResolveLowercase_Impl(nameNode);
                entryIndex = GHashSetBase_GHashNode_GASString_GASValue_findIndex_NoCase(&heldFrame->variables, &namePtr);
            }
            uint64_t key[2];
            if (entryIndex < 0) {
                key[0] = 0;
                key[1] = 0;
            } else {
                key[0] = (uint64_t)&heldFrame->variables;
                key[1] = entryIndex;
            }
            Struct_140d1dac0_v12* tableData;
            if (key[0] && (tableData = (Struct_140d1dac0_v12*)*(char**)key[0]) != 0 &&
                (long long)key[1] <= tableData->sizeMask) {
                GASValue_assign((unsigned char*)&((Struct_140d1dac0_unk20_el*)(((Struct_140d1dac0_v12_2*)tableData)->firstValue))[key[1]],
                                (unsigned char*)src);
            } else {
                Struct_140d1dac0_v11* keyNode = (Struct_140d1dac0_v11*)*nameRef;
                key[0] = (uint64_t)nameRef;
                key[1] = src;
                GHashSetBase_GHashNode_GASString_GASValue_add(&heldFrame->variables, &heldFrame->variables, key, keyNode->hashFlags);
            }
            ret = heldFrame->refCount;
            if ((ret & 0x3ffffff) != 0) {
                heldFrame->refCount = ret - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)heldFrame);
            }
        }
    }
    return ret;
}
