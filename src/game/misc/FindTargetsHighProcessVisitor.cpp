// FindTargetsHighProcessVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindTargetsHighProcessVisitor.h
#include "types/FindTargetsHighProcessVisitor.h"
#include "types/MagicCaster.h"
#include "types/Character.h"
#include "types/SpellItem.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
namespace {
// Struct_1407ef530_args: the fields this code uses; src: SHAPE (class not known)
struct Struct_1407ef530_args {
    unsigned char _pad_0[0x8];
    char* source;  // 08  src: GUESS (medium)
};
}
struct Actor;
struct MagicTarget;
struct NonActorMagicCaster;
struct SpellItem;
namespace {
// Struct_1407ef530_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ef530_target {
    unsigned char _pad_0[0xA0];
    long long magicTarget;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ef530_target) == 0xA8, "Struct_1407ef530_target layout");
}
namespace {
// Struct_1407ef530_spellHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ef530_spellHolder {
    unsigned char _pad_0[0x98];
    void* spell;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef530_spellHolder) == 0xA0, "Struct_1407ef530_spellHolder layout");
}
namespace {
// Struct_1407ef530_sourceRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ef530_sourceRef {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x5C];
    float magnitude;                        // BC  src: GUESS (low)
    void* spellHolder;                        // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef530_sourceRef) == 0xC8, "Struct_1407ef530_sourceRef layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char MagicTarget_IsSpellTarget(MagicTarget* self, SpellItem* target);  // 1405d1470
extern "C" bool Actor_GetHostileToActor(Actor* self, Actor* other);  // 14068c9d0
extern "C" NonActorMagicCaster* NonActorMagicCaster_ctor_d8d20(void* p);  // 1405d8d20
extern "C" void* NonActorMagicCaster_dtor_d8e10(void* p);  // 1405d8e10
// 1405d8e10
namespace {
struct Guard {
    alignas(8) char d[0x68];  // ctor sub_1405d8d20 writes to +0x64, dtor reads to +0x60 (retail room 0x70)
    __forceinline Guard() { NonActorMagicCaster_ctor_d8d20(this); }
    __forceinline ~Guard() { NonActorMagicCaster_dtor_d8e10(this); }
};
}

// sub_1407ef530  name: FindTargetsHighProcessVisitor::operator()  // src: FO4_PDB (??RFindTargetsHighProcessVisitor@@QEAA_NAEBV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.7, gap 6.5)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1407ef530: resolve handle, distance-gate against a1, dispatch vfunc under scope guard, release refcount; returns 1.
char FindTargetsHighProcessVisitor::sub_1407ef530(int* handleSlot /* src: GUESS (low) */) {
    SKD_FN(1407ef530);
    float* args /* src: GUESS (low) */ = (float*)this;
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) out-param of handle resolve
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleSlot, &resolved);
    TESObjectREFR* target = resolved;  // src: GUESS (medium) handle target
    if (target) {
        Actor* otherActor = (Actor*)(*(char**)args);  // src: GUESS (medium) first field of args, compared to target
        if (((char*)target) != ((char*)otherActor) && (!otherActor || Actor_GetHostileToActor((Actor*)target, otherActor))) {
            Struct_1407ef530_sourceRef* sourceRef = (Struct_1407ef530_sourceRef*)((Struct_1407ef530_args*)args)->source;  // src: GUESS (medium) second field of args, has position
            float fx = sourceRef->positionX - target->data.location.x;
            float fy = sourceRef->positionY - target->data.location.y;
            float fz = sourceRef->positionZ - target->data.location.z;
            float distanceSq = fx * fx + fy * fy + fz * fz;
            if (distanceSq <= args[4]) {  // squared distance gate
                Struct_1407ef530_spellHolder* spellHolder = (Struct_1407ef530_spellHolder*)sourceRef->spellHolder;  // src: GUESS (low)
                SpellItem* spell = (SpellItem*)spellHolder->spell;  // src: GUESS (low) spell to cast
                if (spell) {
                    if (!MagicTarget_IsSpellTarget((MagicTarget*)&((Struct_1407ef530_target*)target)->magicTarget, spell)) {
                        Guard g;
                        char* magicCaster;  // src: GUESS (low) caster used for the cast
                        Character* actorObj = (Character*)*(void**)args;  // src: GUESS (medium) same as otherActor [retyped actorObj -> Character: GUESS (confidence: medium), read off the code]
                        if (actorObj)
                            magicCaster = (char*)((void* (*)(void*, int))(*(Character_vtbl**)actorObj)->GetMagicCaster)(actorObj, 3);
                        else
                            magicCaster = g.d + 0x10;  // retail lea rcx,[rsp+0x60]: the caster sub-object of the guard object (rsp+0x50)
                        bool skipFlag = false;  // src: GUESS (low) constant false argument
                        typedef void (*Fn)(void*, void*, int, void*, float, bool, float, long long);
                        ((void (*)(void*, void*, int, void*, float, bool, float, long long))(*(const MagicCaster_vtbl**)magicCaster)->CastSpellImmediate)(magicCaster, spell, 0, target, 1.0f, skipFlag, sourceRef->magnitude, 0LL);
                    }
                }
            }
        }
    }
    if (target) {
        long refCountAfter = _InterlockedExchangeAdd((volatile long*)&target->_refCount, -1);  // src: GUESS (medium) pre-decrement value
        if (((refCountAfter - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*target).DeleteThis();
    }
    return 1;
}
