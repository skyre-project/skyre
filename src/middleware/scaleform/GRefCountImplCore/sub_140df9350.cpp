// name: GFxSubImageResourceCreator::CreateResource  // src: GUESS (confidence: medium) (resolves the base image and makes a sub image resource with its rectangle)
// sub_140df9350: resolves image resource and creates wrapper object
#include "types/GFxResourceBinding.h"
#include <stdint.h>
#include "types/GFxImageResource.h"

namespace {
// Struct_140df9350_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p2 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_140df9350_p2) == 0x40, "Struct_140df9350_p2 layout");
}

namespace {
// Struct_140df9350_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p3 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140df9350_p3) == 0x20, "Struct_140df9350_p3 layout");
}

namespace {
// Struct_140df9350_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p4 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140df9350_p4) == 0x48, "Struct_140df9350_p4 layout");
}

namespace {
// Struct_140df9350_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9350_a2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140df9350_a2) == 0x30, "Struct_140df9350_a2 layout");
}

namespace {
// Struct_140df9350_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxImageResource at the same offsets
struct Struct_140df9350_v19 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x30];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140df9350_v19) == 0x50, "Struct_140df9350_v19 layout");
}

namespace {
// Struct_140df9350_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9350_v9 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140df9350_v9) == 0x50, "Struct_140df9350_v9 layout");
}

extern "C" void* vtbl_141a3c288[];

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" GFxImageResource* GFxImageResource_ctor(char* self, char* pimage, int use);  // 140df33b0
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* self, void** pdata, unsigned int index);  // 140e153d0
extern "C" void GImageInfo_SetTextureUsage(char* self, unsigned usage);  // 140e6cdf0

namespace {
struct ResBindData {
    int type;
    int pad;
    void** ptr;
};
struct HandlePair {
    void** ptr;
    void* unk;
};
}

extern "C" char sub_140df9350(void* a1, Struct_140df9350_a2* a2, void*** a3, void* a4, void* a5) {
    (void)a1;
    (void)a4;
    void** v5 = (void**)a2->unk18;
    if (!v5) {
        unsigned int id = a2->unk10;
        ResBindData bind;
        bind.type = 0;
        bind.ptr = nullptr;

        Struct_140df9350_v9* p1 = (Struct_140df9350_v9*)a3[1];
        Struct_140df9350_p2* p2 = (Struct_140df9350_p2*)p1->unk48;
        Struct_140df9350_p3* p3 = (Struct_140df9350_p3*)p2->unk38;
        Struct_140df9350_p4* p4 = (Struct_140df9350_p4*)p3->unk18;
        char* p5 = p4->unk40;
        GFxMovieDataDef_LoadTaskData_GetResourceHandle(p5, (char*)&bind, &id);

        GFxResourceBinding* v9 = (GFxResourceBinding*)a3[1];
        void** v10;
        void** v11;
        if (bind.type == 0) {
            v10 = bind.ptr;
            v11 = v10;
        } else {
            uint8_t flag = v9->Frozen;
            HandlePair pair = {nullptr, nullptr};
            unsigned int idx = (unsigned int)(uintptr_t)bind.ptr;
            if (flag && idx < v9->ResourceCount) {
                HandlePair* slot = &((HandlePair*)v9->pResources)[(uintptr_t)idx];
                if (slot->ptr) {
                    GFxResource_AddRef_077d0(slot->ptr);
                    if (pair.ptr) {
                        GFxResource_Release_07fb0(pair.ptr);
                    }
                }
                v11 = slot->ptr;
                pair.ptr = v11;
                pair.unk = slot->unk;
            } else {
                GFxResourceBinding_GetResourceData_Locked_153d0(v9, (void**)&pair, idx);
                v11 = pair.ptr;
            }
            if (v11) {
                GFxResource_Release_07fb0(v11);
            }
            v10 = bind.ptr;
        }

        if (v11) {
            unsigned int resType = (*(unsigned int (**)(void**))((char*)*v11 + 0x10))(v11);
            v10 = bind.ptr;
            if ((resType & 0xFF00u) == 0x100u) {
                v5 = v11;
            }
        }
        if (bind.type == 0 && v10) {
            GFxResource_Release_07fb0(v10);
        }
        if (!v5) {
            return 0;
        }
    }

    char* v17 = (char*)v5[3];
    if (!(*(unsigned int (**)(char*))(*(char**)v17 + 0x30))(v17)) {
        GImageInfo_SetTextureUsage(v17, 0);
    }

    void* heap = a5;
    Struct_140df9350_v19* v19 = (Struct_140df9350_v19*)(*(char* (**)(void*, unsigned int, unsigned int))(*(char**)heap + 0x50))(heap, 0x50, 0);
    if (v19) {
        char* v20 = (char*)v5[3];
        char* v21;
        if (v20) {
            v21 = (*(char* (**)(char*, char*, void*))(*(char**)v20 + 0x20))(v20, (char*)&a2->unk20, heap);
        } else {
            v21 = nullptr;
        }
        int v22 = (*(int (**)(void**))((char*)*v5 + 0x28))(v5);
        GFxImageResource_ctor((char*)v19, v21, v22);
        if (v21) {
            GRefCountNTSImpl_Release(v21);
        }
        v19->__vftable = vtbl_141a3c288;
        uint32_t r3 = a2->unk2C;
        uint32_t r2 = a2->unk28;
        uint32_t r1 = a2->unk24;
        uint32_t r0 = a2->unk20;
        v19->unk38 = r0;
        v19->unk3C = r1;
        v19->unk40 = r2;
        v19->unk44 = r3;
        v19->unk48 = 0;
    } else {
        v19 = nullptr;
    }

    if (*a3) {
        GFxResource_Release_07fb0(*a3);
    }
    *a3 = (void**)v19;
    return 1;
}
