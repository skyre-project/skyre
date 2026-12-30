// name: TESObjectREFR::DropItemsAroundRef  // src: GUESS (confidence: medium) (Places items in a ring around srcRef via CreateReferenceAtLocation, using leveled-list unpacking or )
// sub_140362ab0: places/drops item reference(s) around a source TESObjectREFR with ring raycasts or leveled list unpacking
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140362ab0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140362ab0_newObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140362ab0_newObj) == 0x2C, "Struct_140362ab0_newObj layout");
}

namespace {
// Struct_140362ab0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140362ab0_baseForm {
    unsigned char _pad_0[0x30];
    long long leveledList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140362ab0_baseForm) == 0x38, "Struct_140362ab0_baseForm layout");
}

namespace {
// Struct_140362ab0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140362ab0_p {
    unsigned char _pad_0[0x28];
    unsigned int handleRefCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140362ab0_p) == 0x2C, "Struct_140362ab0_p layout");
}

namespace {
// Struct_140362ab0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140362ab0_p_2 {
    unsigned char _pad_0[0x5C];
    float posZ;                        // 5C  src: GUESS (medium)
    void* parentCell;                        // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140362ab0_p_2) == 0x68, "Struct_140362ab0_p_2 layout");
}

namespace {
// Struct_140362ab0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140362ab0_entry {
    int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long handleRefObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140362ab0_entry) == 0x10, "Struct_140362ab0_entry layout");
}

namespace {
// Struct_140362ab0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140362ab0_elem {
    void* form;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140362ab0_elem) == 0x10, "Struct_140362ab0_elem layout");
}

namespace {
// Struct_140362ab0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140362ab0_t {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140362ab0_t) == 0x68, "Struct_140362ab0_t layout");
}

namespace {
// Struct_140362ab0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140362ab0_node {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
    unsigned char _pad_4C[0xC];
    float unk58;  // 58
    unsigned char _pad_5C[0xC];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_140362ab0_node) == 0x78, "Struct_140362ab0_node layout");
}

namespace {
struct TES;
// ONE stack object in retail (rbp-0x60): allocator +0, data +8, capacity +0x10, size +0x18 (the size sub-object is
// what sub_140ce0970 / sub_140ce09f0 / sub_140ce0ca0 get; sub_1401e90f0 gets the whole array).
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "size");
}

extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool TES_IsCoordInLoadedArea(char* self, float* pos);  // 1401a2050
extern "C" void* TES_Pick_a6f80(TES* self, void* arg);  // 1401a6f80
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(uint64_t param_1, unsigned int* outRef, void* form, float* pos, unsigned int* rot, void* cell, void* world, void* reuseRef, long long primitive, long long linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" void* ReturnZero_e8550(void* a1);  // 1401e8550
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* self, unsigned short reqLevel, unsigned short count, long long outList, int param_5, unsigned char param_6);  // 1401e90f0
extern "C" float TESBoundObject_GetBoundSize(const int16_t* self);  // 140277a80
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" void TESObjectREFR_SetHealth(char* self, float newValue);  // 1402ffc80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141839e64;
extern "C" float DAT_14183f3b4;
extern "C" float DAT_14183f3c4;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5bf14;
extern "C" uint64_t DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned int DAT_1421a4280[];
extern "C" char* DAT_1432303b8;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                void* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct PickData {
    __m128 start;
    __m128 end;
    uint8_t b20;
    uint8_t pad21[3];
    uint32_t d24;
    uint8_t pad28[0x18];
    uint32_t d40;
    uint32_t d44;  // retail writes ONE unaligned qword -1 at +0x44
    uint32_t d48;
    uint32_t pad4c;
    uint32_t d50;
    uint8_t pad54[0x1c];
    uint32_t d70;
    uint8_t pad74[0xc];
    uint64_t q80;
    uint8_t pad88[8];
    __m128 x90;
    __m128i xA0;
    __m128i xB0;
    uint8_t bC0;
    uint8_t padC1[0x3f];
};
static_assert(offsetof(PickData, d24) == 0x24, "d24");
static_assert(offsetof(PickData, d40) == 0x40, "d40");
static_assert(offsetof(PickData, d50) == 0x50, "d50");
static_assert(offsetof(PickData, d70) == 0x70, "d70");
static_assert(offsetof(PickData, q80) == 0x80, "q80");
static_assert(offsetof(PickData, x90) == 0x90, "x90");
static_assert(offsetof(PickData, bC0) == 0xC0, "bC0");

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int* sub_140362ab0(unsigned int* outRef /* src: GUESS (medium) */, TESObjectREFR* srcRef /* src: GUESS (medium) */, TESForm* baseForm /* src: GUESS (medium) */, int maxCount /* src: GUESS (medium) */, int offsetDist /* src: GUESS (low) */, int axisMode /* src: GUESS (low) */, float scale /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    unsigned int outHandle = 0;
    RefGuard ref1;

    if (!srcRef || !baseForm) {
        *outRef = outHandle;
        return outRef;  // src: GUESS (low)
    }

    unsigned int tmpHandle;
    unsigned int* hPtr = ExtraDataList_GetContainerReferenceHandle(&srcRef->extraList, &tmpHandle);
    RefGuard ref2;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &ref2.p);
    if (!ref2.p) {
        _InterlockedIncrement((volatile long*)&srcRef->_refCount);
        ref2.p = (char*)srcRef;
    }

    TESObjectREFR* target = (TESObjectREFR*)ref2.p;
    unsigned int rot[4];
    rot[0] = *(unsigned int*)&target->data.angle.x;
    rot[1] = *(unsigned int*)&target->data.angle.y;
    rot[2] = *(unsigned int*)&target->data.angle.z;

    float* srcPos = &target->data.location.x;
    float pos[3];
    pos[0] = srcPos[0];
    pos[1] = srcPos[1];
    pos[2] = srcPos[2];

    if (offsetDist) {
        NiAVObject* node = target->Get3D2();
        if (node) {
            float m[9];
            _mm_storeu_ps(&m[0], _mm_loadu_ps(&node->local.rotate.entry[0][0]));  // movups
            _mm_storeu_ps(&m[4], _mm_loadu_ps(&node->local.rotate.entry[1][1]));
            m[8] = node->local.rotate.entry[2][2];
            float nx = node->local.translate.x;
            float ny = node->local.translate.y;
            float nz = node->local.translate.z;
            float vx, vy, vz;
            if ((unsigned int)(axisMode - 2) <= 1) {
                vx = m[0];
                vy = m[3];
                vz = m[6];
            } else {
                vx = m[1];
                vy = m[4];
                vz = m[7];
            }
            float offsetAmount = offsetDist;
            float dx = offsetAmount * vx;
            float dy = offsetAmount * vy;
            float dz = offsetAmount * vz;
            if ((unsigned int)(axisMode - 1) <= 1) {
                pos[0] = nx - dx;
                pos[1] = ny - dy;
                pos[2] = nz - dz;
            } else {
                pos[0] = dx + nx;
                pos[1] = dy + ny;
                pos[2] = dz + nz;
            }
        }
    }

    float pts[27];
    pts[0] = pos[0];
    pts[1] = pos[1];
    pts[2] = pos[2];

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }

    unsigned int rval = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFF);
    float angle = (float)(int64_t)rval * kFloat_1p828648em10;
    float baseZ = pos[2];

    __m128 sinCosPair = sincosf_a8050(angle);
    float radius = kFloat_100;
    float baseX = pos[0];
    float baseY = pos[1];
    pts[3] = _mm_cvtss_f32(_mm_shuffle_ps(sinCosPair, sinCosPair, 1)) * radius + baseX;
    pts[4] = _mm_cvtss_f32(sinCosPair) * radius + baseY;
    pts[5] = baseZ;

    float step = kFloat_0p7853982;
    for (int k = 1; k < 8; ++k) {
        angle += step;
        __m128 sc = sincosf_a8050(angle);
        pts[3 * (k + 1) + 0] = baseX + _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * radius;
        pts[3 * (k + 1) + 1] = baseY + _mm_cvtss_f32(sc) * radius;
        pts[3 * (k + 1) + 2] = baseZ;
    }

    uint8_t formType = (uint8_t)(char)baseForm->formType;
    if (formType == 0x2C || formType == 0x35) {
        unsigned short lvl = srcRef->GetCalcLevel(false);
        ScrapArray arr;
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        void* functor[2];
        functor[0] = &vtbl_1417efb40;
        functor[1] = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)functor, 0x10, 0x28);
        functor[0] = &vtbl_1417e1408;

        TESLeveledList_CalculateCurrentFormList(&((Struct_140362ab0_baseForm*)baseForm)->leveledList, lvl, maxCount, (long long)&arr, 0, 1);

        unsigned int idx = 0;
        unsigned int count = arr.size;
        char* data = arr.data;
        if (count) {
            do {
                Struct_140362ab0_elem* elem = (Struct_140362ab0_elem*)(data + (size_t)idx * 0x28);
                if (elem->form && elem->count > 0) {
                    Struct_140362ab0_t* t = (Struct_140362ab0_t*)ref2.p;
                    do {
                        void* unk60 = t->parentCell;
                        uint64_t mgr = g_pTESDataHandler;
                        void* worldSpace = ((TESObjectREFR*)ref2.p)->GetWorldSpace();
                        unsigned int hTmp;
                        unsigned int hRes = *TESDataHandler_CreateReferenceAtLocation(
                            mgr, &hTmp, elem->form, pos, rot, unk60, worldSpace, nullptr, 0, 0, flags, 1);
                        outHandle = hRes;
                        if (hRes) {
                            unsigned int slotIdx = hRes & 0xFFFFF;
                            unsigned int seq = hRes & 0x3F00000;
                            Struct_140362ab0_entry* entry = (Struct_140362ab0_entry*)&BSPointerHandleManager_5_HandleEntries[4 * slotIdx];
                            uint64_t rawPtr = entry->handleRefObject;
                            Struct_140362ab0_newObj* newObj = (Struct_140362ab0_newObj*)(rawPtr ? (char*)(rawPtr - 0x20) : nullptr);
                            if (ref1.p != (char*)newObj) {
                                char* oldObj = ref1.p;
                                if (newObj) {
                                    _InterlockedIncrement((volatile long*)&newObj->refCount);
                                }
                                ref1.p = (char*)newObj;
                                if (oldObj) {
                                    volatile long* rc = (volatile long*)(oldObj + 0x28);
                                    if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                                        void* sub = oldObj + 0x20;
                                        (*(void (**)(void*))(*(uint64_t*)sub + 8))(sub);
                                    }
                                }
                            }
                            if (((unsigned int)entry->handleFlags & 0x4000000) != 0 && ((unsigned int)entry->handleFlags & 0x3F00000) == seq &&
                                (((Struct_140362ab0_p*)ref1.p)->handleRefCount >> 11) == slotIdx) {
                                goto next_inner;
                            }
                            outHandle = 0;
                            if (!ref1.p) {
                                goto next_inner;
                            }
                        }
                        if (ref1.p) {
                            char* oldObj = ref1.p;
                            ref1.p = nullptr;
                            volatile long* rc = (volatile long*)(oldObj + 0x28);
                            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                                void* sub = oldObj + 0x20;
                                (*(void (**)(void*))(*(uint64_t*)sub + 8))(sub);
                            }
                        }
                    next_inner:
                        --*(int*)(arr.data + (size_t)idx * 0x28 + 8);
                        data = arr.data;
                    } while (*(int*)(data + (size_t)idx * 0x28 + 8) > 0);
                    count = arr.size;
                }
                ++idx;
            } while (idx < count);
        }
        if (data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    } else {
        if (baseForm->IsBoundObject()) {
            void* extra = ReturnZero_e8550(baseForm);
            int notValid = !TES_IsCoordInLoadedArea(g_tes, srcPos);
            int ringIdx = 0;
            int spawned = 0;
            if (maxCount > 0) {
                int64_t ringIdx64 = 0;
                while (true) {
                    if (ringIdx && !notValid && TES_IsCoordInLoadedArea(g_tes, &pts[3 * ringIdx])) {
                        PickData pick;
                        pick.b20 = 0;
                        pick.d40 = 0x3F800000;
                        pick.d44 = 0xFFFFFFFFu;
                        pick.d48 = 0xFFFFFFFFu;
                        pick.d70 = 0;
                        pick.d50 = 0xFFFFFFFF;
                        pick.q80 = 0;
                        pick.x90 = kVec4_Zero_copy2;
                        pick.xA0 = _mm_setzero_si128();
                        pick.xB0 = _mm_setzero_si128();
                        pick.bC0 = 0;
                        pick.d24 = 0x3002A;

                        float sx = srcPos[0];
                        float sy = srcPos[1];
                        float sz = srcPos[2] + kFloat_64;
                        float ex = pts[3 * ringIdx64 + 0];
                        float ey = pts[3 * ringIdx64 + 1];
                        float ez = pts[3 * ringIdx64 + 2] + kFloat_64;

                        float pickScale = kFloat_0p0142875;  // src: GUESS (low)
                        __m128 vStart = _mm_set_ps(0.0f, sz * pickScale, sy * pickScale, sx * pickScale);  // src: GUESS (low)
                        pick.start = vStart;
                        __m128 vEnd = _mm_set_ps(0.0f, ez * pickScale, ey * pickScale, ex * pickScale);  // src: GUESS (low)
                        pick.end = vEnd;

                        TES_Pick_a6f80((TES*)g_tes, &pick);
                        if (pick.q80) {
                            float diff[3];
                            diff[0] = ex - sx;
                            diff[1] = ey - sy;
                            diff[2] = ez - sz;
                            NiPoint3_Unitize(diff);
                            float bound = TESBoundObject_GetBoundSize((const int16_t*)baseForm);
                            ez -= diff[2] * bound;
                            ey -= diff[1] * bound;
                            ex -= diff[0] * bound;
                        }
                        pos[2] = ez;
                        pos[1] = ey;
                        pos[0] = ex;
                        pos[2] = ((Struct_140362ab0_p_2*)ref2.p)->posZ;
                    } else {
                        pos[0] = srcPos[0];
                        pos[1] = srcPos[1];
                        pos[2] = srcPos[2];
                    }

                    void* unk60 = ((Struct_140362ab0_p_2*)ref2.p)->parentCell;
                    uint64_t mgr = g_pTESDataHandler;
                    void* worldSpace = ((TESObjectREFR*)ref2.p)->GetWorldSpace();
                    unsigned int hTmp;
                    outHandle = *TESDataHandler_CreateReferenceAtLocation(
                        mgr, &hTmp, baseForm, pos, rot, unk60, worldSpace, nullptr, 0, 0, flags, 1);
                    BSPointerHandleManagerInterface_GetSmartPointer(&outHandle, &ref1.p);
                    if (!ref1.p) {
                        *outRef = BSUntypedPointerHandle_16_10_hNull;
                        return outRef;  // src: GUESS (low)
                    }
                    if (extra) {
                        unsigned int val = (*(unsigned int (**)(void*))(*(uint64_t*)extra + 0x20))(extra);
                        TESObjectREFR_SetHealth(ref1.p, (float)(int64_t)val * scale);
                    }
                    ringIdx64 = (ringIdx != 8) ? (ringIdx64 + 1) : 0;
                    ++spawned;
                    ringIdx = (ringIdx != 8) ? (ringIdx + 1) : 0;
                    if (spawned >= maxCount) {
                        break;
                    }
                }
            }
        }
    }

    *outRef = outHandle;
    return outRef;  // src: GUESS (low)
}
