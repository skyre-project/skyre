// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/PlayerCharacter.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);  // 140547910
extern "C" float AnimationSystemUtils_GetAnimationEndTime(void*);  // 140548290
extern "C" extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
namespace {
template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
extern "C" unsigned long long NiPick_PickObjects(int* param_1, void* param_2, void* param_3, char param_4);  // 140f1f920
extern "C" void sub_140f1fb50(char* self, char flag);
extern "C" bool bhkCharacterController_CheckInsideOfObject(unsigned long long a);  // 1410663f0
extern "C" float DAT_14185c194;
extern "C" float DAT_141b5be00;
extern "C" char DAT_14331d828[];
namespace {
struct RefObject {
    void** vftable;
    volatile long refCount;
};
}
namespace {
struct HitEntry {
    void* obj;
    char pad08[0x0C];
    float nx;
    float ny;
    float nz;
};
}
namespace {
struct RayQuery {
    char pad00[0x10];
    unsigned short flags10;
    unsigned short pad12[3];
    RefObject* ref18;
    char pad20[0x08];
    HitEntry** hits28;
    char pad30[0x19];
    char flag49;
    char pad4A[0x06];

    __forceinline RayQuery() {
        NiPick_ctor(reinterpret_cast<char*>(this), 0, 8);
    }
    __forceinline ~RayQuery() {
        NiPick_dtor(reinterpret_cast<char*>(this));
    }
};
}
namespace {
__forceinline bool CheckHitNormalAndType(RayQuery& q /* src: GUESS (high) */, const float* dir /* src: GUESS (high) */) {
    HitEntry* hit = *q.hits28;
    float dot = dir[1] * hit->ny + dir[0] * hit->nx + dir[2] * hit->nz;
    if (dot > 0.0f) {
        void* owner = *reinterpret_cast<void**>(reinterpret_cast<char*>(hit->obj) + 0x30);
        if (!owner) {
            return true;
        }
        typedef void*(__fastcall * GetTypeFn)(void*);
        void* type = (*reinterpret_cast<GetTypeFn*>(*reinterpret_cast<char**>(owner) + 0x10))(owner);
        if (type != static_cast<void*>(NiBillboardNode_ms_RTTI)) {
            return true;
        }
    }
    return false;
}
}

// sub_140741a10  name: PlayerCharacter::IsConflictingObject  // src: LE_MAP (?IsConflictingObject@PlayerCharacter@@QAE_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.8, gap 13.7)
bool PlayerCharacter::IsConflictingObject(void* probeRef__p) {
    SKD_FN(140741a10);
    TESObjectREFR* self = (TESObjectREFR*)this;
    RefObject* probeRef /* src: GUESS (medium) */ = (RefObject*)probeRef__p;
    if (!probeRef) {
        return false;
    }

    RayQuery query;  // src: GUESS (medium)
    query.flags10 = 0x100;
    query.flag49 = 1;

    float posX = self->data.location.x;  // src: GUESS (medium)
    float posY = self->data.location.y;  // src: GUESS (medium)
    float posZ = self->data.location.z;  // src: GUESS (medium)

    float rayDir[3];  // src: GUESS (medium)
    rayDir[0] = 0.0f;
    rayDir[1] = 24.0f;
    rayDir[2] = 0.0f;

    bool hitMismatch = false;  // src: GUESS (medium)
    // ground height offset is added to the actor's Z
    float zBase = Actor_GetHeight((void**)g_pPlayer) * kFloat_0p25 + posZ;  // src: GUESS (medium)

    RefObject* oldRef = query.ref18;  // src: GUESS (medium)
    if (oldRef != probeRef) {
        _InterlockedIncrement(&probeRef->refCount);
        query.ref18 = probeRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                ((NiRefObject*)oldRef)->DeleteThis();
            }
        }
    }

    float probe1Pos[3];  // src: GUESS (medium)
    probe1Pos[0] = posX + rayDir[0];
    probe1Pos[1] = posY + rayDir[1];
    probe1Pos[2] = zBase + rayDir[2];

    if (static_cast<unsigned char>(NiPick_PickObjects(reinterpret_cast<int*>(&query), probe1Pos, rayDir, 0))) {
        if (CheckHitNormalAndType(query, rayDir)) {
            goto found_mismatch;
        }
    }

    rayDir[0] = 24.0f;
    rayDir[1] = -24.0f;
    rayDir[2] = 0.0f;
    posY -= kFloat_24;
    {
        float probe2Pos[3];  // src: GUESS (medium)
        probe2Pos[0] = posX + kFloat_24;
        probe2Pos[1] = posY;
        probe2Pos[2] = zBase;
        if (static_cast<unsigned char>(NiPick_PickObjects(reinterpret_cast<int*>(&query), probe2Pos, rayDir, 0))) {
            if (CheckHitNormalAndType(query, rayDir)) {
                goto found_mismatch;
            }
        }
    }

    rayDir[0] = -24.0f;
    rayDir[1] = -24.0f;
    rayDir[2] = 0.0f;
    posX -= kFloat_24;
    {
        float probe3Pos[3];  // src: GUESS (medium)
        probe3Pos[0] = posX;
        probe3Pos[1] = posY;
        probe3Pos[2] = zBase;
        if (static_cast<unsigned char>(NiPick_PickObjects(reinterpret_cast<int*>(&query), probe3Pos, rayDir, 0))) {
            if (CheckHitNormalAndType(query, rayDir)) {
            found_mismatch:
                hitMismatch = true;
            }
        }
    }

    {
        RefObject* curRef = query.ref18;  // src: GUESS (medium)
        if (curRef) {
            query.ref18 = nullptr;
            if (_InterlockedExchangeAdd(&curRef->refCount, -1) == 1) {
                ((NiRefObject*)curRef)->DeleteThis();
            }
        }
    }

    sub_140f1fb50(reinterpret_cast<char*>(&query), 0);

    bool result;  // src: GUESS (low)
    if (hitMismatch || bhkCharacterController_CheckInsideOfObject(Actor_GetCharController((char*)self))) {
        result = true;
    } else {
        result = false;
    }

    return result;
}
