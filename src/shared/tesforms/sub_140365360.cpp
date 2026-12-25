// name: AttachAshPile_Execute  // src: EXE (script command table entry 142088ef0 "AttachAshPile": its execute function)
// sub_140365360: script command handler for placing a linked marker at raycast hit
#include "types/TES.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/NiRefObject.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/bhkCollisionFilter.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TESDataHandler;

typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef void* undefined;
typedef long long longlong;
struct Lifo;

extern "C" void ExtraDataList_SetAshPileRef(void* self, unsigned int* param_2);  // 1401672e0
extern "C" void ExtraDataList_SetExtraFlag(void* self, unsigned param_2, char param_3);  // 1401726c0
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" undefined4* TESDataHandler_CreateReferenceAtLocation(undefined8 param_1, undefined4* outRef, undefined** form, float* pos, undefined4* rot, undefined8* param_6, longlong* param_7, longlong* reuseRef, longlong param_9, longlong param_10, char param_11, char param_12);  // 1401bc1c0
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" void sub_1402e3ac0(TESObjectREFR* self, bool arg);
extern "C" long long TESObjectREFR_SetRefPersists(TESObjectREFR* self, char b);  // 1402e4b20
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* ptr, int n0);  // 140aa3430
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70

extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_14183f3bc;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bf70;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" undefined** DAT_1431df2c8;
extern "C" undefined** DAT_1431df2d0;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_14325a844;

struct Lifo {
    char pad0[0x10];
    int cap;
    int pad14;
    char* cur;
    char* end;
    char* base;
};

namespace {

struct ScrapBuf {
    char* ptr;
    int count;

    __forceinline ScrapBuf() {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* p = tls->cur;
        char* next = p + 0x1000;
        if (tls->cap < 0x1000 || next > tls->end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab(tls, 0x1000);
        } else {
            tls->cur = next;
        }
        ptr = p;
        count = 8;
    }

    __forceinline ~ScrapBuf() {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (tls->cap < 0x1000 || ptr + 0x1000 != tls->cur || tls->base == ptr) {
            hkLifoAllocator_slowBlockFree(tls, ptr, 0x1000);
        } else {
            tls->cur = ptr;
        }
    }
};

struct RefGuard {
    char* p;

    __forceinline RefGuard() : p(nullptr) {}

    __forceinline ~RefGuard() {
        char* ref = p;
        if (ref) {
            char* rcObj = ref + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct alignas(16) RayCastData {
    __m128 start;
    __m128 end;
    char byte20;
    unsigned int colFilter;
    char pad28[8];
    __m128 normal;
    float hitFraction;
    unsigned int field44[2];  // retail: one qword store at +0x44
    unsigned int pad4C;
    unsigned int shapeKeys[8];
    unsigned int field70;
    char pad74[12];
    void*** rootCollidable;
    __m128 field90;
    __m128 fieldA0;
    __m128 fieldB0;
    char fieldC0;
};

}  // namespace

extern "C" char sub_140365360(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* thisRef /* src: GUESS (medium) */, TESObjectREFR* extra1 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned int* argOffset /* src: GUESS (medium) */) {
    // reuse the cached handle when the ref is not already in a valid state
    unsigned int refHandle;  // src: GUESS (medium)
    if (!thisRef || (thisRef->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, thisRef);
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    unsigned int savedHandle = refHandle;  // src: GUESS (medium)

    int argType = 0;  // src: GUESS (medium)
    if (!Script_ParseParameters((char*)self, (char*)data, argOffset, thisRef, (long long)extra1, script, (long long)ctx, &argType)) {
        return 0;
    }

    if (thisRef) {
        long long markerRef = (thisRef->formType == FormType::kActorCharacter) ? ((long long)thisRef) : 0;  // src: GUESS (medium)
        if (markerRef) {
            float pos[3];  // src: GUESS (medium)
            pos[0] = thisRef->data.location.x;
            pos[1] = thisRef->data.location.y;
            pos[2] = thisRef->data.location.z;
            float rotZ = thisRef->data.angle.z;  // src: GUESS (medium)
            float rotXY[2];  // src: GUESS (medium)
            *(uint64_t*)rotXY = 0;
            float outRotZ = rotZ;  // src: GUESS (medium)

            bhkCollisionFilter_SetLayerCollisionMask((char*)bhkCollisionFilter_pInstance, 0x2B, 0x8022802ULL);

            RayCastData ray;  // src: GUESS (medium)
            ray.byte20 = 0;
            ray.hitFraction = kFloat_1_copy10;
            ray.field44[0] = ray.field44[1] = 0xFFFFFFFFu;
            ray.field70 = 0;
            ray.shapeKeys[0] = 0xFFFFFFFF;
            ray.rootCollidable = nullptr;
            ray.fieldA0 = _mm_setzero_ps();
            ray.fieldB0 = _mm_setzero_ps();
            ray.fieldC0 = 0;

            // collision filter manager; bumps the system group id used as the ray's filter
            bhkCollisionFilter* fltMgr = bhkCollisionFilter_pInstance;  // src: GUESS (high)
            unsigned int group = (unsigned short)(fltMgr->nextSystemGroup + 1);  // src: GUESS (medium)
            fltMgr->nextSystemGroup = group;
            if (!group) {
                group = 0xA;
                fltMgr->nextSystemGroup = 0xA;
            }
            ray.colFilter = (group << 16) | 0x2B;

            float scale = kFloat_0p0142875;  // src: GUESS (medium)
            float sx = pos[0] * scale;  // src: GUESS (medium)
            float sy = pos[1] * scale;  // src: GUESS (medium)
            float sz = (pos[2] * scale) + kFloat_0p4572;  // src: GUESS (medium)
            float ez = (pos[2] - kFloat_256) * scale;  // src: GUESS (medium)

            ray.start.m128_f32[0] = sx;
            ray.start.m128_f32[1] = sy;
            ray.start.m128_f32[2] = sz;
            ray.start.m128_i32[3] = 0;

            ray.field90 = kVec4_Zero_copy2;

            __m128 endVec = _mm_setzero_ps();  // src: GUESS (medium)
            endVec.m128_f32[0] = sx;
            endVec = _mm_shuffle_ps(endVec, endVec, 0xE1);
            endVec.m128_f32[0] = sy;
            endVec = _mm_shuffle_ps(endVec, endVec, 0xC6);
            endVec.m128_f32[0] = ez;
            endVec = _mm_shuffle_ps(endVec, endVec, 0xC9);
            ray.end = endVec;

            g_tes->Pick(&ray.start);

            bool noHit = true;  // src: GUESS (medium)
            if (ray.rootCollidable) {
                void* collidable = *ray.rootCollidable;  // src: GUESS (medium)
                {
                    ScrapBuf scrap;
                    int idx = 0;  // src: GUESS (medium)
                    unsigned int* keyPtr = ray.shapeKeys;  // src: GUESS (medium)
                    do {
                        if (*keyPtr == 0xFFFFFFFF)
                            break;
                        if (*((int*)collidable + 6) == 0xA) {
                            ++idx;
                            ++keyPtr;
                            if (idx >= 8 || *keyPtr == 0xFFFFFFFF)
                                break;
                        }
                        void* container = (*(void* (**)(void*))(*(char**)collidable + 0x20))(collidable);  // src: GUESS (low)
                        collidable = (*(void* (**)(void*, unsigned int, char*))(*(char**)container + 0x28))(
                            container, *keyPtr++, scrap.ptr + ((int64_t)idx++ << 9));
                    } while (idx < 8);
                }

                float invScale = kFloat_69p99125;  // src: GUESS (medium)
                float normScaled[3];  // src: GUESS (medium)
                normScaled[0] = ray.normal.m128_f32[0] * invScale;
                normScaled[1] = _mm_shuffle_ps(ray.normal, ray.normal, 0x55).m128_f32[0] * invScale;
                normScaled[2] = _mm_shuffle_ps(ray.normal, ray.normal, 0xAA).m128_f32[0] * invScale;

                float mat[16];  // src: GUESS (medium)
                BSUtilities_GetRotationZToVectorTranspose(normScaled, mat);
                NiMatrix3_ToEulerAnglesXYZ(mat, &rotXY[0], &rotXY[1], &outRotZ);

                __m128 frac = _mm_shuffle_ps(_mm_set_ss(ray.hitFraction), _mm_set_ss(ray.hitFraction), 0);  // src: GUESS (medium)
                __m128 hitPos = _mm_add_ps(  // src: GUESS (medium)
                    _mm_mul_ps(ray.start, _mm_sub_ps(kVec4_1_copy2, frac)),
                    _mm_mul_ps(ray.end, frac));

                pos[0] = hitPos.m128_f32[0] * invScale;
                pos[1] = _mm_shuffle_ps(hitPos, hitPos, 0x55).m128_f32[0] * invScale;
                pos[2] = _mm_shuffle_ps(hitPos, hitPos, 0xAA).m128_f32[0] * invScale;
                noHit = false;
            }

            // argType 2 selects the alternate marker base form
            undefined** formToPlace = pAshPile1;  // src: GUESS (medium)
            if (argType == 2) {
                formToPlace = g_pTESObjectACTI;
            }

            undefined8* cell = (undefined8*)thisRef->parentCell;  // src: GUESS (medium)
            undefined8 dataHandler = (undefined8)g_pTESDataHandler;  // src: GUESS (medium)
            TESWorldSpace* worldSpace = thisRef->GetWorldSpace();  // src: GUESS (medium)

            float fullRot[3];  // src: GUESS (medium)
            fullRot[0] = rotXY[0];
            fullRot[1] = rotXY[1];
            fullRot[2] = outRotZ;

            undefined4 outHandleTmp[2];  // src: GUESS (low)
            undefined4* hPtr = TESDataHandler_CreateReferenceAtLocation(  // src: GUESS (medium)
                dataHandler, outHandleTmp, formToPlace, pos,
                (undefined4*)fullRot, cell, (longlong*)worldSpace, nullptr,
                0, 0, 0, 1);

            RefGuard createdRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &createdRef.p);

            TESObjectREFR* newRef = (TESObjectREFR*)(createdRef.p);  // src: GUESS (medium)
            sub_1402e3ac0(newRef, noHit);
            newRef->formFlags |= 0x8000000u;
            TESObjectREFR_SetRefPersists(newRef, 1);
            TESForm_SetInGameFormFlags(newRef, 0x40, true);

            // link the new marker and the source ref to each other by handle
            unsigned int linkHandle1 = savedHandle;  // src: GUESS (medium)
            ExtraDataList_SetAshPileRef(&newRef->extraList, &linkHandle1);
            ExtraDataList_SetExtraFlag(&newRef->extraList, 2, 1);

            unsigned int linkHandle2;  // src: GUESS (medium)
            if ((newRef->_refCount & 0x3FF) != 0) {
                CreateRefHandle(&linkHandle2, newRef);
            } else {
                linkHandle2 = BSUntypedPointerHandle_16_10_hNull;
            }
            ExtraDataList_SetAshPileRef((char*)thisRef + 0x70, &linkHandle2);

            newRef->AddChange(0x80000000u);
            ((void (*)(void*, unsigned int))(*(const TESObjectREFR_vtbl**)(thisRef))->AddChange)(thisRef, 0x80000000u);
        }
    }
    return 1;
}
