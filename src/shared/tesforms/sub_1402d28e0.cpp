// name: TESObjectCELL::CollectMatchingRefs  // src: GUESS (confidence: low) (visitor filling result slots by base-form type, filter check, and 4096-unit cell-coordinate test)
// sub_1402d28e0: visitor callback checking reference base-form types and cell coordinates
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d28e0_CheckBit13_filter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402d28e0_CheckBit13_filter {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d28e0_CheckBit13_filter) == 0x14, "Struct_1402d28e0_CheckBit13_filter layout");
}

namespace {
// Struct_1402d28e0_CheckFilter_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d28e0_CheckFilter_ctx {
    unsigned char _pad_0[0x8];
    char* filter;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d28e0_CheckFilter_ctx) == 0x10, "Struct_1402d28e0_CheckFilter_ctx layout");
}

namespace {
// Struct_1402d28e0_filter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d28e0_filter {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x27];
    void* cellCoords;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d28e0_filter) == 0x70, "Struct_1402d28e0_filter layout");
}

namespace {
struct Struct_1402d28e0_ref;
}

// Opaque_1402d28e0_t: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d28e0_t;

namespace {
// Struct_1402d28e0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d28e0_refSlot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d28e0_refSlot) == 0x8, "Struct_1402d28e0_refSlot layout");
}

namespace {
// Struct_1402d28e0_slot0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d28e0_slot0 {
    Struct_1402d28e0_ref* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d28e0_slot0) == 0x8, "Struct_1402d28e0_slot0 layout");
}

namespace {
// Struct_1402d28e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d28e0_ctx {
    void* staticRef;                        // 00  src: GUESS (medium)
    void* filter;                        // 08  src: GUESS (low)
    void* xMarkerRef;                        // 10  src: GUESS (medium)
    void* headingMarkerRef;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* outPos;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* fallbackRef;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d28e0_ctx) == 0x40, "Struct_1402d28e0_ctx layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" bool TESObjectCELL_IsPointInCellExterior(void* self, void* pos);  // 1402c4b80
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090

extern "C" void* DAT_1431df268;
extern "C" void* DAT_1431df270;
extern "C" void* DAT_1431df278;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool CheckFilter(Struct_1402d28e0_CheckFilter_ctx* ctx /* src: GUESS (medium) */, char* ref /* src: GUESS (medium) */) {
    char* filter = ctx->filter;  // src: GUESS (medium)
    if ((((Struct_1402d28e0_filter*)filter)->cellFlags & 1) != 0)
        return true;
    return TESObjectCELL_IsPointInCellExterior(filter, (char*)&((TESObjectREFR*)ref)->data.location.x);
}

__forceinline bool CheckBit5(Struct_1402d28e0_CheckBit13_filter* ref /* src: GUESS (medium) */) {
    return ((ref->formFlags >> 5) & 1) != 0;
}

__forceinline bool CheckBit13(Struct_1402d28e0_CheckBit13_filter* filter /* src: GUESS (medium) */) {
    return ((filter->formFlags >> 13) & 1) != 0;
}

}  // namespace

// The reference arrives BY ADDRESS (retail: mov rbx,[rdx] -- the caller's NiPointer temp, released here). Taken as
// `RefGuard a2` by value, MSVC x64 passed the 8-byte dtor-only struct in rdx itself (a2.p = &caller_slot)
extern "C" int sub_1402d28e0(Struct_1402d28e0_ctx* ctx /* src: GUESS (medium) */, Struct_1402d28e0_refSlot* refSlot /* src: GUESS (medium) */) {
    RefGuard guard;  // src: GUESS (medium) -- releases the caller's reference on exit
    guard.p = (char*)refSlot->ref;
    char* ref = guard.p;  // src: GUESS (medium)
    if (ref && !CheckBit5((Struct_1402d28e0_CheckBit13_filter*)ref)) {
        Struct_1402d28e0_slot0* slot0 = (Struct_1402d28e0_slot0*)ctx->staticRef;  // src: GUESS (low)
        if (!slot0->ref && (void*)((TESObjectREFR*)ref)->data.objectReference == g_pTESObjectSTAT) {
            if (CheckFilter((Struct_1402d28e0_CheckFilter_ctx*)ctx, ref))
                *(char**)&slot0->ref = ref;
        }

        Struct_1402d28e0_refSlot* slot1 = (Struct_1402d28e0_refSlot*)ctx->xMarkerRef;  // src: GUESS (low)
        if (!slot1->ref) {
            char* r = guard.p;  // src: GUESS (low)
            if ((void*)((TESObjectREFR*)r)->data.objectReference == pXMarker) {
                if (CheckFilter((Struct_1402d28e0_CheckFilter_ctx*)ctx, r))
                    slot1->ref = r;
            }
        }

        Struct_1402d28e0_refSlot* slot2 = (Struct_1402d28e0_refSlot*)ctx->headingMarkerRef;  // src: GUESS (low)
        if (!slot2->ref) {
            char* r = guard.p;  // src: GUESS (low)
            if ((void*)((TESObjectREFR*)r)->data.objectReference == pXMarkerHeading) {
                if (CheckFilter((Struct_1402d28e0_CheckFilter_ctx*)ctx, r))
                    slot2->ref = r;
            }
        }

        if (!*(uint8_t*)ctx->unk20) {
            unsigned* hPtr = (unsigned*)TESObjectREFR_GetTeleport(guard.p);  // src: GUESS (low)
            if (hPtr) {
                unsigned handle = *hPtr;  // src: GUESS (low)
                RefGuard target;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &target.p);
                Opaque_1402d28e0_t* t = (Opaque_1402d28e0_t*)target.p;  // src: GUESS (low)
                if (t) {
                    char* extra = TESObjectREFR_GetTeleport((char*)t);  // src: GUESS (low)
                    if (extra) {
                        float* pos = (float*)DoorTeleportData_GetTeleportPosition(extra);  // src: GUESS (medium)
                        float x = pos[0];  // src: GUESS (medium)
                        float y = pos[1];  // src: GUESS (medium)
                        float z = pos[2];  // src: GUESS (medium)
                        Struct_1402d28e0_filter* filter = (Struct_1402d28e0_filter*)ctx->filter;  // src: GUESS (medium)
                        bool match = false;  // src: GUESS (medium)
                        if ((filter->cellFlags & 1) != 0 || CheckBit13((Struct_1402d28e0_CheckBit13_filter*)filter)) {
                            match = true;
                        } else {
                            int* cellCoords = (int*)filter->cellCoords;  // src: GUESS (low)
                            int cx = 0;  // src: GUESS (low)
                            int cy = 0;  // src: GUESS (low)
                            if (cellCoords) {
                                cx = cellCoords[0];
                                cy = cellCoords[1];
                            }
                            float fx = (float)(int)x;  // src: GUESS (low)
                            if (x - fx < 0.0f)
                                fx -= 1.0f;
                            if (((int)fx >> 12) == cx) {
                                float fy = (float)(int)y;  // src: GUESS (low)
                                if (y - fy < 0.0f)
                                    fy -= 1.0f;
                                if (((int)fy >> 12) == cy)
                                    match = true;
                            }
                        }
                        if (match) {
                            float* outPos = (float*)ctx->outPos;  // src: GUESS (medium)
                            outPos[0] = x;
                            outPos[1] = y;
                            outPos[2] = z;
                            *(uint8_t*)ctx->unk20 = 1;
                        }
                    }
                }
            }
        }

        Struct_1402d28e0_refSlot* slot3 = (Struct_1402d28e0_refSlot*)ctx->unk30;  // src: GUESS (low)
        if (!slot3->ref) {
            char* r = guard.p;  // src: GUESS (low)
            char* base = (char*)((TESObjectREFR*)r)->data.objectReference;  // src: GUESS (low)
            if (((TESForm*)base)->formType == 0x22) {
                if (CheckFilter((Struct_1402d28e0_CheckFilter_ctx*)ctx, r))
                    slot3->ref = r;
            }
        }

        Struct_1402d28e0_filter* filter = (Struct_1402d28e0_filter*)ctx->filter;  // src: GUESS (medium)
        if ((filter->cellFlags & 1) != 0 || TESObjectCELL_IsPointInCellExterior(filter, guard.p + 0x54)) {
            *(char**)ctx->fallbackRef = guard.p;
        }
    }
    return 1;
}
