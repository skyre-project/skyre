// name: Actor::UpdateHavokTransforms  // src: GUESS (confidence: medium) (builds the actor's world transform position, rotation, scale, then pushes it to matching child bodie)
// sub_14067da60: push the owner object's world transform (position + 3x3 rotation, taken from the live linked form when its
// handle at a1+0x1F0 resolves, otherwise rebuilt from a1+0x54 and sub_14120e350) into every matching constraint/body child
// listed in the target at (resolved ref from vfunc +0x10 of a1+0x38): under its lock and TLS alloc tag 0x3A, calls sub_140bdfc80.
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/bhkCharacterController.h"
#include "types/NiNode.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14067da60_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067da60_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int handleBits;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14067da60_unk08) == 0xC, "Struct_14067da60_unk08 layout");
}

namespace {
// Struct_14067da60_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067da60_entry {
    unsigned char _pad_0[0x8];
    char* handleObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067da60_entry) == 0x10, "Struct_14067da60_entry layout");
}

// Opaque_14067da60_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067da60_child;

namespace {
// Struct_14067da60_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067da60_owner {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* childList;                        // 48  src: GUESS (low)
    unsigned int size;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char lock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067da60_owner) == 0xA8, "Struct_14067da60_owner layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
// three floats in xmm0-2 (z, x, y) + out pointer in r9
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float z, float x, float y, int* out9);  // 14120e350
extern "C" void hkQuaternion_set(void* dst, int* m12);  // 140aa4730
extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, char* src);  // 140199fa0
extern "C" long long* BShkbAnimationGraph_GetClassID(char* p);  // 140bd2ff0
extern "C" void sub_140bdfc80(char* dst, void* xform);
extern "C" unsigned DAT_1421a4280[];
extern "C" long long DAT_14326fb50;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Lock {
    unsigned* lk;
    ~Lock() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
struct RefHold {
    char* p;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" unsigned char sub_14067da60(Actor* self) {
    unsigned char result = 0;  // src: GUESS (medium)
    RefHold ref;
    ref.p = 0;
    if (static_cast<IAnimationGraphManagerHolder&>(*self).GetAnimationGraphManagerImpl(&ref.p)) {
        // retail rsp+0xd0..0x100 is ONE hkQsTransform {translation v29 +0, rotation quaternion v30 +0x10, scale v31 +0x20}
        // and &v29 goes to sub_140bdfc80. The earlier split-local fix joined only v30+v31, so the translation was a lone
        // local and the callee read stack garbage as rotation/scale: NaN root bones for actors on this path (templated NPCs
        // invisible; bisected 11-08 with DecompTest npc_stand)
        struct QsTransform {
            __m128 translation;
            char rotation[16];
            __m128 scale;
        };
        alignas(16) QsTransform qs;
        __m128& xform = qs.translation;
        char(&rotRef)[16] = qs.rotation;  // src: GUESS (medium)
        __m128& scaleRef = qs.scale;  // src: GUESS (medium)
        char anyWritten = 0;  // src: GUESS (medium)
        scaleRef = _mm_set1_ps(self->GetScale());
        unsigned long long formIndex = self->cartHandle & 0xFFFFF;  // src: GUESS (medium)
        unsigned long long flagsMask = self->cartHandle & 0x3F00000;  // src: GUESS (medium)
        Struct_14067da60_entry* entry = (Struct_14067da60_entry*)&BSPointerHandleManager_5_HandleEntries[4 * formIndex];  // src: GUESS (medium)
        int* matrix;  // src: GUESS (medium)
        int packedRot[12];  // src: GUESS (medium)
        int rotOut[12];  // src: GUESS (medium)
        int rotT[12];  // src: GUESS (medium)
        if ((*(unsigned*)entry & 0x4000000) != 0 && (*(unsigned*)entry & 0x3F00000) == (unsigned)flagsMask &&
            (((Struct_14067da60_unk08*)entry->handleObject)->handleBits >> 0xB) == (unsigned)formIndex) {
            NiNode* liveForm = TESObjectREFR_Get3D2(self);  // src: GUESS (medium)
            xform = _mm_set_ps(0.0f, liveForm->world.translate.z, liveForm->world.translate.y, liveForm->world.translate.x);
            __m128 rowA = (*(__m128*)&liveForm->world.rotate.entry[0][0]);  // src: GUESS (low)
            __m128 rowB = (*(__m128*)&liveForm->world.rotate.entry[1][1]);  // src: GUESS (low)
            int colZ = *(int*)&liveForm->world.rotate.entry[2][2];  // src: GUESS (low)
            packedRot[0] = _mm_cvtsi128_si32(_mm_castps_si128(rowA));
            packedRot[1] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowA, rowA, 0xFF)));
            packedRot[2] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowB, rowB, 0xAA)));
            packedRot[3] = 0;
            packedRot[4] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowA, rowA, 0x55)));
            packedRot[5] = _mm_cvtsi128_si32(_mm_castps_si128(rowB));
            packedRot[6] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowB, rowB, 0xFF)));
            packedRot[7] = 0;
            packedRot[8] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowA, rowA, 0xAA)));
            packedRot[9] = _mm_cvtsi128_si32(_mm_castps_si128(_mm_shuffle_ps(rowB, rowB, 0x55)));
            packedRot[10] = colZ;
            packedRot[11] = 0;
            matrix = packedRot;
        } else {
            // retail: angles from (char*)&self->data.angle.x/+0x4c, or from the process's +0x24c/+0x250 when sub_140722110 returns one
            float fx = self->data.angle.x, fy = self->data.angle.y;
            AIProcess* proc = self->currentProcess;  // src: GUESS (medium)
            if (proc) {
                bhkCharacterController* r = AIProcess_GetCharController(proc);
                if (r) {
                    fx = r->pitchAngle;
                    fy = r->rollAngle;
                }
            }
            MovementUtils_ComputeRotationFromEulerAngles(self->data.angle.z, fx, fy, rotOut);
            rotT[0] = rotOut[0];
            rotT[1] = rotOut[3];
            rotT[2] = rotOut[6];
            rotT[3] = 0;
            rotT[4] = rotOut[1];
            rotT[5] = rotOut[4];
            rotT[6] = rotOut[7];
            rotT[7] = 0;
            rotT[8] = rotOut[2];
            rotT[9] = rotOut[5];
            rotT[10] = rotOut[8];
            rotT[11] = 0;
            xform = _mm_set_ps(0.0f, self->data.location.z, self->data.location.y, self->data.location.x);
            matrix = rotT;
        }
        hkQuaternion_set(rotRef, matrix);
        Struct_14067da60_owner* owner = (Struct_14067da60_owner*)ref.p;  // src: GUESS (medium)
        {
            TagScope tag(0x3A);
            Lock lock;
            BSAutoLock_BSSpinLock_ctor(&lock.lk, (char*)&owner->lock);
            for (unsigned i = 0; i < owner->size; ++i) {
                char* childList = (char*)&owner->childList;  // src: GUESS (medium)
                if (owner->capacity >= 0)
                    childList = (char*)owner->childList;
                Opaque_14067da60_child* child = (Opaque_14067da60_child*)((char**)childList)[i];  // src: GUESS (medium)
                if (child && *BShkbAnimationGraph_GetClassID((char*)child) == BShkbAnimationGraph_GraphTypeName) {
                    sub_140bdfc80(((char**)childList)[i] + 0xC0, &xform);
                    anyWritten = 1;
                }
            }
        }
        result = anyWritten;
    }
    return result;
}
