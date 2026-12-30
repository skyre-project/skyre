// name: BSPathing::ComputeLineOfSightMap  // src: FO4_PDB (order: between 1411bb0d0 and 1411bb8d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 611, here 624)
// Reconstruct sub_1411bb650
#include "types/MemoryManager.h"
#include "types/Pathing.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "types/BSPathing.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411bb650_VolumeObj_src: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411bb650_VolumeObj_src {
    unsigned char _pad_0[0x40];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x24];
    float unk70;  // 70
};
static_assert(sizeof(Struct_1411bb650_VolumeObj_src) == 0x74, "Struct_1411bb650_VolumeObj_src layout");
}

namespace {
// Struct_1411bb650_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb650_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1411bb650_unk08_el) == 0x30, "Struct_1411bb650_unk08_el layout");
}

namespace {
// Struct_1411bb650_srcRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411bb650_srcRef::unk00; class not known)
struct Struct_1411bb650_srcRef_unk00 {
    unsigned char _pad_0[0x70];
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_1411bb650_srcRef_unk00) == 0x78, "Struct_1411bb650_srcRef_unk00 layout");
}

namespace {
// Struct_1411bb650_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb650_srcRef {
    Struct_1411bb650_srcRef_unk00* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSPathingLOSGridMap,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1411bb650_srcRef) == 0x8, "Struct_1411bb650_srcRef layout");
}

namespace {
// Struct_1411bb650_weights: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb650_weights {
    unsigned char _pad_0[0x8];
    void* weights;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411bb650_weights) == 0x10, "Struct_1411bb650_weights layout");
}

namespace {
// Struct_1411bb650_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb650_items {
    unsigned char _pad_0[0x8];
    Struct_1411bb650_unk08_el* locations;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411bb650_items) == 0x20, "Struct_1411bb650_items layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(char* self, void** losMapOut);  // 141200650
extern "C" void BSPathingLOSGridMap_SetSeenTrianglesFromLOSMap(char* self, void** losMapHolder);  // 141200960
extern "C" char* BSPathingLOSMap_ctor(char* self, unsigned int* a2, float value);  // 141202bd0
extern "C" long long BSPathingLOSMap_dtor(char* self);  // 141202c70
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) noexcept {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() noexcept {
        *slot = old;
    }
};

struct Vec3 {
    unsigned int x;
    unsigned int y;
    unsigned int z;
};

struct VolumeObj {
    char pad00[0x30];
    signed char* data30;
    char pad38[0x18];
    unsigned int count50;
    int countPos54;
    int countNeg58;
    char pad5C[0x14];
    volatile long refCount70;
    int pad74;

    static void* operator new(size_t size /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p /* src: GUESS (high) */, size_t size /* src: GUESS (high) */) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline VolumeObj(const char* srcArg /* src: GUESS (high) */) {
        Struct_1411bb650_VolumeObj_src* src = (Struct_1411bb650_VolumeObj_src*)srcArg;
        float r = src->unk70;  // src: GUESS (medium)
        Vec3 v;  // src: GUESS (medium)
        v.x = src->unk40;
        v.y = src->unk44;
        v.z = src->unk48;
        BSPathingLOSMap_ctor((char*)this, &v.x, r);
    }

    __forceinline ~VolumeObj() noexcept {
        BSPathingLOSMap_dtor((char*)this);
    }
};

struct VolumePtr {
    VolumeObj* p;

    __forceinline VolumePtr(VolumeObj* obj /* src: GUESS (high) */) noexcept : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount70);
        }
    }

    __forceinline ~VolumePtr() noexcept {
        VolumeObj* obj = p;  // src: GUESS (high)
        if (obj && _InterlockedExchangeAdd(&obj->refCount70, -1) == 1) {
            delete obj;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1411bb650(Pathing* self /* src: GUESS (low) */, Struct_1411bb650_srcRef* srcRef /* src: GUESS (medium) */, Struct_1411bb650_items* items /* src: GUESS (medium) */, Struct_1411bb650_weights* weights /* src: GUESS (low) */) {
    TagScope tag(0x4E);  // src: GUESS (medium)
    bool result;  // src: GUESS (high)
    if (srcRef->ptr->unk70 > 0.0f) {
        VolumePtr vol(new VolumeObj((char*)srcRef->ptr));  // src: GUESS (medium)
        BSPathingLOSGridMap_SetLOSMapFromSeenTriangles((char*)srcRef->ptr, (void**)&vol.p);

        int count = items->count;  // src: GUESS (medium)
        int i = 0;  // src: GUESS (high)
        if (count > 0) {
            if (weights) {
                intptr_t off = 0;  // src: GUESS (medium)
                do {
                    float lineWeight = *(float*)((char*)weights->weights + off);  // src: GUESS (medium)
                    float lineScale = srcRef->ptr->unk74;  // src: GUESS (medium)
                    ((BSPathing*)self)->ComputeLineOfSightMapForLocation((Struct_1411bb8d0*)(items->locations)[(intptr_t)i].unk00, (Struct_141203070**)&vol.p, true, lineScale, lineWeight);
                    ++i;
                    off += 4;
                } while (i < count);
            } else {
                for (i = 0; i < count; ++i) {
                    float lineScale = srcRef->ptr->unk74;  // src: GUESS (medium)
                    ((BSPathing*)self)->ComputeLineOfSightMapForLocation((Struct_1411bb8d0*)(items->locations)[(intptr_t)i].unk00, (Struct_141203070**)&vol.p, true, lineScale, -1.0f);
                }
            }
        }

        int posCount = 0;  // src: GUESS (medium)
        int negCount = 0;  // src: GUESS (medium)
        unsigned int num = vol.p->count50;  // src: GUESS (medium)
        if (num) {
            signed char* ptr = vol.p->data30;  // src: GUESS (medium)
            u64 rem = num;  // src: GUESS (low)
            do {
                signed char val = *ptr;  // src: GUESS (medium)
                if (val != 0x7F) {
                    if (val <= 0) {
                        ++negCount;
                    } else {
                        ++posCount;
                    }
                }
                ++ptr;
                --rem;
            } while (rem);
        }
        vol.p->countPos54 = posCount;
        vol.p->countNeg58 = negCount;
        BSPathingLOSGridMap_SetSeenTrianglesFromLOSMap((char*)srcRef->ptr, (void**)&vol.p);
        result = true;
    } else {
        result = false;
    }
    return result;
}
