// name: `anonymous namespace'::CheckLightTarget  // src: FO4_PDB (`anonymous namespace'::CheckLightTarget, grow rv6 G1)
// sub_1405c99a0: resolve a1[4] vtable check, fetch ref-counted object via sub_1402676c0, release old ref, return v3 != 0
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405c99a0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c99a0_ref {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c99a0_ref) == 0xA8, "Struct_1405c99a0_ref layout");
}

namespace {
// Struct_1405c99a0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c99a0_args {
    void* target;                       // 00  // src: FO4_PDB (confidence: high) (ActiveEffectFactory::CheckTargetArgs::pTarget)
    void* caster;                       // 08  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pCaster)
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1405c99a0_args) == 0x28, "Struct_1405c99a0_args layout");
}

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0: MagicTarget::AsActor
// sub_1402676c0 = BSPointerHandle::get
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void MagicTarget_Dispel_d12d0(void* self, int param2, Actor* param3);  // 1405d12d0: MagicTarget::Dispel

namespace {
struct RefRel {
    char* p;
    RefRel(char* x) : p(x) {}
    ~RefRel() {
        // drop the reference taken by BSPointerHandle::get; free when the count hits zero
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" bool sub_1405c99a0(Struct_1405c99a0_args* args /* src: GUESS (low) */) {
    Actor* actor = 0;  // src: GUESS (medium)
    Obj* obj = (Obj*)args->target;  // src: GUESS (medium)
    if (obj) {
        actor = MagicTarget_GetTargetAsActor((MagicTarget*)obj);
        if (actor && (*(unsigned (**)(void*))(*(char**)args->unk20 + 0x2b8))(args->unk20)) {
            unsigned handle = g_pPlayer->lightTarget;  // src: GUESS (medium)
            char* outRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &outRef);
            Struct_1405c99a0_ref* ref = (Struct_1405c99a0_ref*)outRef;  // src: GUESS (medium)
            if (ref)
                MagicTarget_Dispel_d12d0(&ref->magicTarget, 0xC, (Actor*)args->caster);
            if ((char*)ref != (char*)actor)
                g_pPlayer->SetLightTarget(actor);
            {
                RefRel g(((char*)ref));
            }
        }
    }
    return actor != 0;
}
