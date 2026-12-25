// name: TESObjectCELL::ProcessRefForBounds  // src: GUESS (confidence: medium) (visitor called by ComputeReferenceBoundsCenter; accumulates min/max, resets out-of-bounds refs to th)
// sub_1402d2150: bounds accumulation and out-of-bounds position reset callback for a reference
#include "types/Struct_1402bc240.h"
#include "types/NiRefObject.h"
#include "types/TESObjectLAND.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d2150_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d2150_vtbl {
    unsigned char _pad_0[0x298];
    unsigned char unk298[0x8];  // 298  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d2150_vtbl) == 0x2A0, "Struct_1402d2150_vtbl layout");
}

struct Obj;

extern "C" long long* BaseExtraList_GetExtraByType(long long param_1, unsigned long long param_2);  // 14017e840
extern "C" void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);  // 1402f0ef0

extern "C" float DAT_14207b9bc;
extern "C" bool DAT_14207baa0;

struct Obj {
    Struct_1402d2150_vtbl* vtbl;
    char pad08[0x18];
    void** handleRefVtbl;
    volatile long refCount;
    char pad2C[0x14];
    char* baseForm;
    char pad48[0x0C];
    float pos[3];
    char pad60[0x10];
    char extraList[0x18];
};

namespace {

struct Point3 {
    float x;
    float y;
    float z;
};

struct VisitorCtx {
    uint32_t* count;
    Point3* minPt;
    Point3* maxPt;
    TESObjectCELL* cell;  // src: GUESS (medium) (callers pass the cell; reset path casts it)
};

struct ObjPtr {
    Obj* ptr;
    ~ObjPtr() {
        Obj* p = ptr;
        if (p) {
            char* refObj = (char*)p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

// The reference arrives BY ADDRESS (retail reads [rdx]: the caller's NiPointer temp, released by this function).
// Declared as `ObjPtr ref` by value, MSVC x64 passed the 8-byte struct in rdx itself -- so `r` was the address of the
// caller's slot, and the extra-data lock (r+0x88) was stack garbage that LockForRead spun on forever (coc hang)
extern "C" int sub_1402d2150(VisitorCtx* ctx /* src: GUESS (medium) */, Obj** refp /* src: GUESS (medium) */) {
    ObjPtr ref;  // src: GUESS (medium) (scope guard releasing the caller's ref)
    ref.ptr = *refp;
    Obj* r = ref.ptr;  // src: GUESS (medium)
    if (r) {
        char* base = r->baseForm;  // src: GUESS (medium)
        if (base) {
            unsigned char formType = base[0x1A];  // src: GUESS (medium) (form type byte at +0x1A)
            if (formType != 0x1F && (unsigned char)(formType - 0x2B) > 1u) {
                bool tooFar = false;  // src: GUESS (high) (set when position is beyond the bounds centre)
                if (*ctx->count != 0) {
                    Point3* maxP = ctx->maxPt;  // src: GUESS (medium)
                    Point3* minP = ctx->minPt;  // src: GUESS (medium)
                    if (fabsf((maxP->x + minP->x) * 0.5f - r->pos[0]) > fIntHavokWorldSizeSC ||
                        fabsf((maxP->y + minP->y) * 0.5f - r->pos[1]) > fIntHavokWorldSizeSC ||
                        fabsf((maxP->z + minP->z) * 0.5f - r->pos[2]) > fIntHavokWorldSizeSC) {
                        tooFar = true;
                    }
                }
                if (fabsf(r->pos[0]) > 30000.0f || fabsf(r->pos[1]) > 30000.0f || tooFar) {
                    if (!BaseExtraList_GetExtraByType((long long)(&r->extraList[0]), 0xE)) {
                        goto reset_pos;
                    }
                    Obj* cur = ref.ptr;  // src: GUESS (medium)
                    Point3 tmpPos;  // src: GUESS (low)
                    const float* newPos = (*(const float* (**)(Obj*, Point3*))(cur->vtbl)->unk298)(cur, &tmpPos);  // src: GUESS (medium)
                    TESObjectREFR_SetLocationOnReference(cur, newPos);
                    if (tooFar) {
                        Point3* maxP = ctx->maxPt;
                        Point3* minP = ctx->minPt;
                        if (fabsf((maxP->x + minP->x) * 0.5f - ref.ptr->pos[0]) > fIntHavokWorldSizeSC ||
                            fabsf((maxP->y + minP->y) * 0.5f - ref.ptr->pos[1]) > fIntHavokWorldSizeSC ||
                            fabsf((maxP->z + minP->z) * 0.5f - ref.ptr->pos[2]) > fIntHavokWorldSizeSC) {
                            tooFar = true;
                        } else {
                            tooFar = false;
                        }
                    }
                    r = ref.ptr;
                    if (fabsf(r->pos[0]) >= 30000.0f || fabsf(r->pos[1]) >= 30000.0f || tooFar) {
                    reset_pos:
                        TESObjectCELL* cell = ctx->cell;  // src: GUESS (medium)
                        float baseX = 0.0f;  // src: GUESS (medium) (land origin X)
                        float baseY;  // src: GUESS (medium) (land origin Y)
                        if ((((char*)cell)[0x40] & 1) != 0 || *(TESObjectLAND**)&cell->cellData == nullptr) {
                            baseY = 0.0f;
                        } else {
                            TESObjectLAND* coords = *(TESObjectLAND**)&cell->cellData;  // src: GUESS (medium)
                            baseX = (*(float*)&coords->inGameFormFlags);
                            baseY = *(float*)&coords->pad1C;
                        }
                        Point3 targetPos;  // src: GUESS (medium) (reset destination, ~2048 units into the cell)
                        targetPos.x = baseX + 2048.0f;
                        targetPos.y = baseY + 2048.0f;
                        targetPos.z = 0.0f;
                        if ((((char*)cell)[0x40] & 1) == 0) {
                            TESObjectLAND* land = cell->GetLand();  // src: GUESS (medium) (cell's landscape)
                            land->GetLandHeight(&targetPos, &targetPos.z);
                        }
                        if (!bDefaultCOCPlacement_General || (((char*)cell)[0x40] & 1) != 0) {
                            Point3 dummyRot;  // src: GUESS (low)
                            cell->DetermineCOCPlacement(&targetPos.x, &dummyRot.x);
                        }
                        TESObjectREFR_SetLocationOnReference(ref.ptr, &targetPos.x);
                        return 1;
                    }
                }
                ctx->minPt->x = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(ctx->minPt->x), _mm_set_ss(r->pos[0])));
                ctx->minPt->y = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(ctx->minPt->y), _mm_set_ss(ref.ptr->pos[1])));
                ctx->minPt->z = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(ctx->minPt->z), _mm_set_ss(ref.ptr->pos[2])));
                ctx->maxPt->x = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(ctx->maxPt->x), _mm_set_ss(ref.ptr->pos[0])));
                ctx->maxPt->y = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(ctx->maxPt->y), _mm_set_ss(ref.ptr->pos[1])));
                ctx->maxPt->z = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(ctx->maxPt->z), _mm_set_ss(ref.ptr->pos[2])));
                ++(*ctx->count);
            }
        }
    }
    return 1;
}
