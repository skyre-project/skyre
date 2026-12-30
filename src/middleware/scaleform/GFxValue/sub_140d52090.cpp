// name: GFxMovieRoot::SetLevelMovie  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 2 matched callees agree; declared bool GFxMovieRoot::SetLevelMovie(int,GFxSprite *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d52090: insert object a3 into the id-sorted {id, obj*} table at this+0x40 (16-byte slots,
// count at +0x48). Returns false if id a2 is already present. Id 0 additionally installs the primary
// object (stores it at +0x58, refreshes the +0x60 handle, +0x18c reciprocal, optionally calls vfunc 0xc8).
#include "types/GFxStateBagImpl.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d52090_tbl_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d52090_tbl_el {
    int levelNumber;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_140d52090_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52090_p {
    unsigned char _pad_0[0x10];
    unsigned char nextElements[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d52090_p) == 0x18, "Struct_140d52090_p layout");
}

namespace {
// Struct_140d52090_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52090_rec {
    int bufferWidth;                          // 00  src: GUESS (low)
    int bufferHeight;                          // 04  src: GUESS (low)
    long long unk08;                    // 08
    int width;                          // 10  src: GUESS (low)
    int height;                          // 14  src: GUESS (low)
    long long unk18;                    // 18
    long long unk20;                    // 20
    int scale;                          // 28  src: GUESS (low)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d52090_rec) == 0x30, "Struct_140d52090_rec layout");
}

namespace {
// Struct_140d52090_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52090_cur {
    unsigned char _pad_0[0x20];
    void* sharedStates;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d52090_cur) == 0x28, "Struct_140d52090_cur layout");
}

namespace {
// Struct_140d52090_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52090_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0xD8];
    void* unk140;  // 140
    unsigned char _pad_148[0x44];
    float unk18C;  // 18C
    unsigned char _pad_190[0x2450];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x5FC];
    void* unk2BE0;  // 2BE0
};
static_assert(sizeof(Struct_140d52090_a1) == 0x2BE8, "Struct_140d52090_a1 layout");
}

namespace {
// Struct_140d52090_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52090_slot {
    unsigned int level;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* psprite;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d52090_slot) == 0x10, "Struct_140d52090_slot layout");
}

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void GFxAmpViewStats_SetName(void* a, void* b);  // 140deba60
extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(void* arr, unsigned long long newCount);  // 140d50df0
extern "C" void RefCountImpl_AddRef(void* obj);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* obj);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* obj);  // 140d07fb0

typedef void*(__fastcall* VFn)(void*);
typedef float(__fastcall* VFnF)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d52090(GFxMovieRoot* self, unsigned int level, int* psprite) {
    unsigned int i = 0;
    unsigned long long count = self->MovieLevels_Size;
    if (count) {
        char* tbl = (char*)self->MovieLevels;
        for (;;) {
            if (((Struct_140d52090_tbl_el*)tbl)[(unsigned long long)i].levelNumber >= (int)level)
                break;
            ++i;
            if (i >= count)
                goto insert;
        }
        if (((Struct_140d52090_tbl_el*)tbl)[(unsigned long long)i].levelNumber == (int)level)
            return 0;
    }
insert:
    self->Flags |= 0x100;
    if (psprite)
        ++psprite[2];
    unsigned long long idx = i;
    GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(&self->MovieLevels, self->MovieLevels_Size + 1);
    unsigned long long n = self->MovieLevels_Size;
    if (idx < n - 1) {
        Struct_140d52090_p* p = (Struct_140d52090_p*)((char*)self->MovieLevels + (idx << 4));
        crt_memmove(&p->nextElements, p, (n - idx) * 0x10 - 0x10);
    }
    Struct_140d52090_slot* slot = (Struct_140d52090_slot*)((char*)self->MovieLevels + (idx << 4));
    slot->level = level;
    if (psprite)
        ++psprite[2];
    slot->psprite = psprite;
    (*(void(__fastcall**)(void*, unsigned))(*(char**)psprite + 0x2f0))(psprite, level);
    if (!level) {
        *(void**)&self->pLevel0Movie = psprite;
        void* baseDef = (*(VFn*)(*(char**)psprite + 0xb8))(psprite);
        if (baseDef)
            GFxResource_AddRef_077d0(baseDef);
        if (self->pLevel0Def)
            GFxResource_Release_07fb0(self->pLevel0Def);
        *(void**)&self->pLevel0Def = baseDef;
        Struct_140d52090_cur* cur = (Struct_140d52090_cur*)baseDef;
        if (baseDef) {
            void* advanceStats = self->AdvanceStats;
            if (advanceStats) {
                void* pcName = (*(VFn*)(*(char**)baseDef + 0x60))(baseDef);
                GFxAmpViewStats_SetName(advanceStats, pcName);
                cur = (Struct_140d52090_cur*)self->pLevel0Def;
            }
        }
        void* unk20 = cur->sharedStates;
        GFxStateBagImpl* stateBag = self->pStateBag;
        if (unk20)
            RefCountImpl_AddRef(unk20);
        if (stateBag->sharedStates)
            RefCountImpl_Release(stateBag->sharedStates);
        stateBag->sharedStates = unk20;
        void* o = self->pLevel0Def;
        float frameRate = (*(VFnF*)(*(char**)o + 0x48))(o);
        bool noFlag = (*(unsigned char*)&self->Flags & 1) == 0;
        self->FrameTime = 1.0f / frameRate;
        if (noFlag) {
            void** movieDef = (void**)(*(VFn*)(*(char**)psprite + 0xb8))(psprite);
            int unk14 = (*(VFnF*)((char*)*movieDef + 0x38))(movieDef);
            int unk10 = (*(VFnF*)((char*)*movieDef + 0x30))(movieDef);
            int unk04 = (*(VFnF*)((char*)*movieDef + 0x38))(movieDef);
            int unk00 = (*(VFnF*)((char*)*movieDef + 0x30))(movieDef);
            char rec[0x58];
            ((Struct_140d52090_rec*)rec)->bufferHeight = unk04;
            ((Struct_140d52090_rec*)rec)->unk08 = 0;
            ((Struct_140d52090_rec*)rec)->width = unk10;
            ((Struct_140d52090_rec*)rec)->height = unk14;
            *(long long*)((Struct_140d52090_rec*)rec)->unk2C = 0x3f800000;
            ((Struct_140d52090_rec*)rec)->unk20 = 0;
            ((Struct_140d52090_rec*)rec)->unk18 = 0;
            ((Struct_140d52090_rec*)rec)->scale = 0x3f800000;
            ((Struct_140d52090_rec*)rec)->bufferWidth = unk00;
            ((void (*)(GFxMovieRoot*, void*))(*(const GFxMovieRoot_vtbl**)self)->vf19)(self, rec);
        }
    }
    self->Flags |= 0x80;
    GRefCountNTSImpl_Release(psprite);
    return 1;
}
