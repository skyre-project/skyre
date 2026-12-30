// FloatingQuestMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FloatingQuestMarker.h
#include "types/PlayerCharacter.h"
#include "types/Struct_14093a090.h"
#include "types/TESObjectREFR.h"
#include "types/FloatingQuestMarker.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/HUDObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140939480_DAT_1432567b0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140939480_DAT_1432567b0_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140939480_DAT_1432567b0_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140939480_DAT_1432567b0_el_2 {
    unsigned char _pad_0[0x40];
    double markerFrame;                       // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];        // 48
};
}

namespace {
// Struct_14093a090_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093a090_unk28 {
    unsigned char _pad_0[0x18];
    long long markerObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14093a090_unk28) == 0x20, "Struct_14093a090_unk28 layout");
}
struct PlayerCharacter;
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" char GFxValue_ObjectInterface_GotoAndPlay_f5dc0(void** self, void* characterHandle, int frame, unsigned char stop);  // 140cf5dc0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" char NiCamera_WorldPtToScreenPt3(float* worldToCamera, float* port, float* point, float* screenX, float* screenY, float* depth, float zeroTolerance);  // 140ef1180
extern "C" float DAT_141829404;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1420ad820;
extern "C" float DAT_1420ad838;
extern "C" unsigned char DAT_1420bc778;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char DAT_1432566a3;
extern "C" float DAT_1432566d0[];
extern "C" volatile unsigned int DAT_1432567a8;
extern "C" volatile long DAT_1432567ac;
extern "C" char DAT_1432567b0[];
extern "C" unsigned int DAT_143257c6c;
extern "C" float DAT_143257c78[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct BSSpinLock {
    volatile unsigned int ownerThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;

    __forceinline BSSpinLockGuard(BSSpinLock* l) : lock(l) {
        unsigned int tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->ownerThread == tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    do {
                        ++spin;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto locked;
                            if (spin < 10000)
                                break;
                        }
                    } while (true);
                }
            locked:
                _mm_lfence();
            }
            l->ownerThread = tid;
            _mm_sfence();
        }
    }

    __forceinline ~BSSpinLockGuard() {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct GFxValue {
    unsigned long long* objManager;
    unsigned int type;
    unsigned int pad0C;
    void* value;

    __forceinline GFxValue(const GFxValue& rhs) {
        objManager = nullptr;
        type = rhs.type;
        value = rhs.value;
        if ((rhs.type & 0x40) != 0) {
            objManager = rhs.objManager;
            GFxValue_ObjectInterface_ObjectAddRef(objManager, (char*)this, (int*)value);
        }
    }

    __forceinline ~GFxValue() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(objManager, (char*)this, (int*)value);
        }
    }

    __forceinline void Assign(const GFxValue& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(objManager, (char*)this, (int*)value);
                objManager = nullptr;
            }
            type = rhs.type;
            value = rhs.value;
            if ((rhs.type & 0x40) != 0) {
                objManager = rhs.objManager;
                GFxValue_ObjectInterface_ObjectAddRef(objManager, (char*)this, (int*)value);
            }
        }
    }
};

struct GFxDisplayInfo {
    double x;
    double y;
    double rotation;
    double xscale;
    double yscale;
    double alpha;
    bool visible;
    char pad31[7];
    double z;
    double xrotation;
    double yrotation;
    double zscale;
    double fov;
    char viewMatrix3D[64];
    char perspMatrix3D[64];
    unsigned short flags;
    char pad102[6];

    __forceinline GFxDisplayInfo() {
        NiMatrix4_SetIdentity(viewMatrix3D);
        NiMatrix4_SetIdentity(perspMatrix3D);
        flags = 0;
    }
};

}
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(void*);  // 14093b930
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140939480  name: FloatingQuestMarker::Update  // src: LE_MAP (?Update@FloatingQuestMarker@@UAEXXZ, matched by vtable slot 0x1 of FloatingQuestMarker)
// sub_140939480: projects 3D marker positions and updates GFxValue::DisplayInfo entries
void FloatingQuestMarker::Update() {
    SKD_FN(140939480);
    if ((this->root.type & 0x8F) != 8)
        return;

    unsigned int markerIndex = 0;  // src: GUESS (medium) loop index over world markers
    unsigned int visibleIndex = 0;  // src: GUESS (medium) count of markers kept on screen
    for (; markerIndex < g_HUDMenu_ProcessMessage_index; ++markerIndex) {
        if (!bShowFloatingQuestMarkers_GamePlay)
            continue;

        float* marker = (float*)&((Struct_140939480_DAT_1432567b0_el*)g_FloatingQuestMarker_Update_pGFxValue)[(size_t)markerIndex];  // src: GUESS (medium) marker position block
        if (NiPoint3_ZERO == marker[0x498] &&
            g_HighProcessData_ctor_float == marker[0x499] &&
            g_HighProcessData_ctor_float_2 == marker[0x49A]) {
            continue;
        }

        float outXY[2];  // src: GUESS (medium) projected screen coords
        *(unsigned long long*)outXY = 0;
        float outZ = 0.0f;  // src: GUESS (medium) projected depth

        if (g_HUDMenu_dtor_33000_flag) {
            BSSpinLockGuard guard((BSSpinLock*)&g_UIMessageQueue_CaptureSharedState_pBSSpinLock);  // src: GUESS (medium) scoped lock around projection
            NiCamera_WorldPtToScreenPt3(
                g_UIMessageQueue_CaptureSharedState_vector,
                g_UIMessageQueue_CaptureSharedState_vector_2,
                marker + 0x498,
                &outXY[0],
                &outXY[1],
                &outZ,
                kFloat_1em5);
        }

        PlayerCharacter* cam = g_pPlayer;  // src: GUESS (medium) camera reference
        float* pos = (float*)&((Struct_140939480_DAT_1432567b0_el*)g_FloatingQuestMarker_Update_pGFxValue)[(size_t)markerIndex];  // src: GUESS (medium) marker position
        float dz = pos[0x49A] - cam->data.location.z;  // src: GUESS (medium) offset to camera
        float dy = pos[0x499] - cam->data.location.y;  // src: GUESS (medium) offset to camera
        float dx = pos[0x498] - cam->data.location.x;  // src: GUESS (medium) offset to camera
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium) distance to camera

        float screenY = (this->screenBottom - this->screenTop) * (kFloat_1_copy10 - outXY[1]) + this->screenTop;  // src: GUESS (medium) screen Y
        float screenX = (this->screenRight - this->screenLeft) * outXY[0] + this->screenLeft;  // src: GUESS (medium) screen X

        if (screenX >= this->markerMinX &&
            screenX <= this->markerMaxX &&
            screenY >= this->markerMinY &&
            screenY <= this->markerMaxY &&
            outZ >= 0.0f) {
            GFxValue* arr = (GFxValue*)(*(void**)&this->markerClips);  // src: GUESS (medium) GFxValue array of markers
            if ((arr[visibleIndex].type & 0x8F) == 8) {
                GFxValue val(arr[visibleIndex]);  // src: GUESS (medium) copy of marker value
                int frame = (int)(long long)((Struct_140939480_DAT_1432567b0_el_2*)g_FloatingQuestMarker_Update_pGFxValue)[(size_t)markerIndex].markerFrame;  // src: GUESS (medium) frame index from marker data
                GFxValue_ObjectInterface_GotoAndPlay_f5dc0((void**)val.objManager, val.value, frame, 1);

                GFxDisplayInfo dinfo;  // src: GUESS (medium) display info for update
                GFxValue_ObjectInterface_GetDisplayInfo(val.objManager, val.value, (char*)&dinfo);

                float alpha = kFloat_100;  // src: GUESS (medium) fade alpha
                float maxDist = fFloatQuestMarkerMinDistance;  // src: GUESS (medium) fade start distance
                if (dist > maxDist) {
                    alpha = ((dist - fFloatQuestMarkerMaxDistance) / (maxDist - fFloatQuestMarkerMaxDistance)) * kFloat_100;
                }
                dinfo.alpha = alpha;
                dinfo.x = screenX - this->clipOriginX;
                dinfo.y = screenY - this->clipOriginY;
                dinfo.flags |= 0x27u;
                dinfo.rotation = 0.0;

                GFxValue_ObjectInterface_SetDisplayInfo(val.objManager, val.value, (char*)&dinfo);
                ((GFxValue*)(*(void**)&this->markerClips))[visibleIndex].Assign(val);
            }
            ++visibleIndex;
        }
    }

    for (; visibleIndex < this->markerClips.size; ++visibleIndex) {
        GFxValue* arr = (GFxValue*)(*(void**)&this->markerClips);  // src: GUESS (medium) GFxValue array of markers
        GFxValue val(arr[visibleIndex]);  // src: GUESS (medium) copy of marker value
        if ((val.type & 0x8F) == 8) {
            GFxDisplayInfo dinfo;  // src: GUESS (medium) display info for hide update
            GFxValue_ObjectInterface_GetDisplayInfo(val.objManager, val.value, (char*)&dinfo);
            dinfo.flags |= 0x20u;
            dinfo.alpha = 0.0;
            GFxValue_ObjectInterface_SetDisplayInfo(val.objManager, val.value, (char*)&dinfo);
            ((GFxValue*)(*(void**)&this->markerClips))[visibleIndex].Assign(val);
        }
    }
}

// sub_14093a090  name: FloatingQuestMarker::RegisterHUDComponent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of HUDObject; the name our header has for it from CommonLib; LE: RegisterHUDComponents)
// sub_14093a090: calls sub_1405759c0 on this+0x10 and tail-calls it on this+0x88, both using a2->0x28 (+0x18 for the second).
long long* FloatingQuestMarker::RegisterHUDComponent(Struct_14093a090* ctx /* src: GUESS (low) */) {
    SKD_FN(14093a090);
    GFxValue_assign((long long*)&this->root, (long long*)ctx->unk28);
    return GFxValue_assign((long long*)&this->markerObjectInterface, &((Struct_14093a090_unk28*)ctx->unk28)->markerObject);
}

// sub_14093bda0  name: FloatingQuestMarker::`scalar deleting destructor'  // src: LE_MAP (??_GFloatingQuestMarker@@UAEPAXI@Z, matched by vtable slot 0x0 of FloatingQuestMarker)
// sub_14093bda0: teardown of +0x88 (flag 0x40 in +0x90), sub_14093ba60, optional sub_1415a743c; returns this.
FloatingQuestMarker* FloatingQuestMarker::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14093bda0);
    try {
        BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(&this->markerClips);
        // flag 0x40 in unk90 marks the GFx value at +0x88 as owned
        if ((this->unk90 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->markerObjectInterface, (char*)&this->markerObjectInterface, (int*)this->unk98);
            this->markerObjectInterface = 0;
        }
        this->Teardown();
        if (freeSelf & 1)
            operator_delete_sized(this, 0xb8);
    } catch (...) {
        throw;
    }
    return this;
}
