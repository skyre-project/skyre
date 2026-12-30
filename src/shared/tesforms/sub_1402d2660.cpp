// name: TESObjectCELL::VisitReferenceForLighting  // src: GUESS (confidence: low) (ref-walk callback returning 1; queues type-0x3E refs; applies sun/north rotation and light direction)
// sub_1402d2660: processes a cell/reference entry, queuing or updating it and applying sun/directional light transform
#include "types/BGSSaveLoadGame.h"
#include "types/TESForm.h"
#include "types/Struct_1402da3d0.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d2660_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d2660_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402d2660_p) == 0x14, "Struct_1402d2660_p layout");
}

namespace {
// Struct_1402d2660_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2660_list {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d2660_list) == 0x20, "Struct_1402d2660_list layout");
}
struct BGSSaveLoadGame;

namespace {
// Struct_1402d2660_refCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2660_refCur {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float angleZ;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1402d2660_refCur) == 0x58, "Struct_1402d2660_refCur layout");
}

namespace {
// Struct_1402d2660_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2660_refSlot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d2660_refSlot) == 0x8, "Struct_1402d2660_refSlot layout");
}

namespace {
// Struct_1402d2660_process: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d2660_process {
    unsigned char _pad_0[0xA0];
    unsigned char flags;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x2A7];
    float northRotation;  // 348  src: GUESS (medium)
    unsigned char _pad_34C[0x4];
};
static_assert(sizeof(Struct_1402d2660_process) == 0x350, "Struct_1402d2660_process layout");
}

namespace {
// Struct_1402d2660_sceneCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d2660_sceneCtx {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0xE0];          // 48  src: GUESS (medium)
    void* process;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d2660_sceneCtx) == 0x130, "Struct_1402d2660_sceneCtx layout");
}

namespace {
// Struct_1402d2660_ctx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402d2660_ctx::unk10; class not known)
struct Struct_1402d2660_ctx_unk10 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d2660_ctx_unk10) == 0x50, "Struct_1402d2660_ctx_unk10 layout");
}

namespace {
// Struct_1402d2660_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d2660_ctx {
    Struct_1402d2660_list* list;       // 00  src: GUESS (low)
    void* loadBuffer;                        // 08  src: GUESS (medium)
    Struct_1402d2660_ctx_unk10* sceneContext;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d2660_ctx) == 0x18, "Struct_1402d2660_ctx layout");
}

struct IAllocatorFunctor;

extern "C" void ExtraDataList_SetNorthRotation(char* self, float rotation);  // 14016e470
extern "C" void ExtraDataList_SetWaterCurrentLinearVelocity(void* self, float* pos);  // 140174070
extern "C" float TESObjectREFR_GetScale(char* self);  // 1402e6f30
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" void* DAT_1431df290;
extern "C" void* DAT_1431df2f0;
extern "C" BGSSaveLoadGame* DAT_143223e18;

namespace {

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {}
};

struct ObjPtr {
    char* p;
    __forceinline ~ObjPtr() {
        char* c = p;
        if (c) {
            char* rc = c + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Mat3x3 {
    float m[3][3];
};

struct Vec3 {
    float x, y, z;
};

__forceinline bool TestBit3(unsigned v) {
    return ((v >> 3) & 1) != 0;
}

}  // namespace

// The reference arrives BY ADDRESS (retail reads [rdx]: the caller's NiPointer temp, released here). Taken as
// `ObjPtr a2` by value, MSVC x64 passed the 8-byte dtor-only struct in rdx itself (a2.p = &caller_slot)
// Returns "keep visiting" in the full eax (retail mov eax,1; sub_1402b8ed0 compares eax == 1): a char return left
// the refcount xadd result in the upper bits and the cell's ref walk stopped after its first reference
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1402d2660(Struct_1402d2660_ctx* ctx /* src: GUESS (low) */, Struct_1402d2660_refSlot* refSlot /* src: GUESS (medium) */) {
    ObjPtr held;  // src: GUESS (medium) (scoped ref holder released on return)
    held.p = (char*)refSlot->ref;
    TESForm* ref = (TESForm*)held.p;  // src: GUESS (medium) (the held reference)
    if (ref) {
        if (!TestBit3(ref->formFlags)) {
            char* visitRef = 0;  // src: GUESS (low) (set only for type 0x3E)
            if (ref->formType == 0x3E) {
                visitRef = (char*)ref;
            }
            if (visitRef) {
                Struct_1402d2660_list* list = ctx->list;  // src: GUESS (low) (queue container)
                unsigned slot;  // src: GUESS (low) (index returned by the grow helper)
                {
                    ScrapAllocFunctor func(((char*)list));
                    slot = BSTArrayBase_AddUninitialized((unsigned*)&list->count, (IAllocatorFunctor*)&func, list->capacity, 8);
                }
                if (slot != 0xFFFFFFFF) {
                    *((char**)(list->entries) + slot) = visitRef;
                }
            } else {
                ref->InitItemImpl();
                if (!pSaveLoadGame->LoadForm((TESForm*)held.p, (BGSLoadFormBuffer*)ctx->loadBuffer)) {
                    ((Struct_1402d2660_p*)held.p)->formFlags &= ~0x200000u;
                }
            }
        }

        Struct_1402d2660_refCur* refCur = (Struct_1402d2660_refCur*)held.p;  // src: GUESS (medium) (same reference after the visit)
        if (refCur->baseObject == pNorthMarker) {
            Struct_1402d2660_sceneCtx* sceneCtx = (Struct_1402d2660_sceneCtx*)ctx->sceneContext;  // src: GUESS (low) (scene/light context)
            if ((sceneCtx->cellFlags & 1) != 0) {
                ExtraDataList_SetNorthRotation((char*)&sceneCtx->extraList, -refCur->angleZ);
            } else {
                Struct_1402d2660_process* process = (Struct_1402d2660_process*)sceneCtx->process;  // src: GUESS (low) (attached process object)
                if (process && (process->flags & 0x40) != 0) {
                    process->northRotation = -refCur->angleZ;
                }
            }
        }

        TESObjectREFR* refObj = (TESObjectREFR*)(held.p);  // src: GUESS (medium) (same reference typed)
        if ((void*)refObj->data.objectReference == pCellWaterCurrentMarker) {
            Mat3x3 tmp;
            Mat3x3* xform = (Mat3x3*)refObj->GetOrientation((Struct_1402da3d0*)&tmp);  // src: GUESS (medium) (node transform)
            tmp = *xform;

            float localX = NiPoint3_UNIT_Y;
            float localY = g_BSCubeMapCamera_SetFace_float_4;
            float localZ = g_BSCubeMapCamera_SetFace_float_5;

            Vec3 dir;  // src: GUESS (medium) (light direction after transform)
            dir.x = tmp.m[0][0] * localX + tmp.m[0][1] * localY + tmp.m[0][2] * localZ;
            dir.y = tmp.m[1][0] * localX + tmp.m[1][1] * localY + tmp.m[1][2] * localZ;
            dir.z = tmp.m[2][0] * localX + tmp.m[2][1] * localY + tmp.m[2][2] * localZ;

            float scale = TESObjectREFR_GetScale(held.p);  // src: GUESS (high) (TESObjectREFR::GetScale)
            dir.x *= scale;
            dir.y *= scale;
            dir.z *= scale;

            ExtraDataList_SetWaterCurrentLinearVelocity(&ctx->sceneContext->unk48, &dir.x);
        }
    }
    return 1;
}
