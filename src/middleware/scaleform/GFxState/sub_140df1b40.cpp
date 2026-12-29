// name: GFxMeshCache::Clear  // src: SCALEFORM_SDK (called from a matched function 0.770, 2 matched callees agree; declared void GFxMeshCache::Clear(void))
// sub_140df1b40: drain two intrusive lists at +0x38 and +0x80, reset fields, return last call result.
#include "types/GFxMeshCache.h"
#include "types/Struct_140e271e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df1b40_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1b40_p_3 {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x34];
    void* unk80;                        // 80
    void* unk88;                        // 88
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140df1b40_p_3) == 0x98, "Struct_140df1b40_p_3 layout");
}

namespace {
// Struct_140df1b40_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1b40_p_2 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140df1b40_p_2) == 0x80, "Struct_140df1b40_p_2 layout");
}

namespace {
// Struct_140df1b40_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1b40_v3 {
    unsigned char _pad_0[0x17D0];
    void* unk17D0;  // 17D0
};
static_assert(sizeof(Struct_140df1b40_v3) == 0x17D8, "Struct_140df1b40_v3 layout");
}

namespace {
// Struct_140df1b40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1b40_v5 {
    unsigned char _pad_0[0x27B0];
    void* unk27B0;  // 27B0
};
static_assert(sizeof(Struct_140df1b40_v5) == 0x27B8, "Struct_140df1b40_v5 layout");
}

namespace {
// Struct_140df1b40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1b40_p {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    void* unk50;  // 50
    unsigned char _pad_58[0x20];
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    int unk90;                          // 90
    unsigned char _pad_94[0x4];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140df1b40_p) == 0xA0, "Struct_140df1b40_p layout");
}
extern "C" long long GFxMeshCache_ClearKillList(void* self);  // 140df1c30
extern "C" long long GFxMeshCache_deleteMeshSet(char* self, char* cachedMeshSet);  // 140df22c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140df1b40(GFxMeshCache* self) {
    GFxMeshCache* p = self;
    long long result = GFxMeshCache_ClearKillList(self);
    while ((char*)(p->unk78) != (char*)&p->CacheQueue) {
        result = GFxMeshCache_deleteMeshSet((char*)self, (char*)(p->unk78));
    }
    Struct_140df1b40_v3* unk38 = (Struct_140df1b40_v3*)(p->unk38);
    void* unk17D0;
    if (unk38) {
        do {
            unk17D0 = unk38->unk17D0;
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk38);
            unk38 = (Struct_140df1b40_v3*)unk17D0;
        } while (unk17D0);
    }
    ((Struct_140df1b40_p_3*)p)->unk48 = 0x7F;
    (((Struct_140df1b40_p_3*)p)->unk38) = 0;
    (((Struct_140df1b40_p_3*)p)->unk40) = 0;
    p->unk50 = 0;
    Struct_140df1b40_v5* unk80 = (Struct_140df1b40_v5*)(((Struct_140df1b40_p_3*)p)->unk80);
    void* unk27B0;
    if (unk80) {
        do {
            unk27B0 = unk80->unk27B0;
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk80);
            unk80 = (Struct_140df1b40_v5*)unk27B0;
        } while (unk27B0);
    }
    (((Struct_140df1b40_p_3*)p)->unk80) = 0;
    (((Struct_140df1b40_p_3*)p)->unk88) = 0;
    p->unk98 = 0;
    ((Struct_140df1b40_p_3*)p)->unk90 = 0x7F;
    return result;
}
