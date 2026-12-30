// name: Papyrus_Actor_ModActorValue  // src: EXE (Papyrus native registration "Actor"."ModActorValue")
// Looks up a name's type record; on "not found" or a protected flag (0x4000) reports an error via sub_140a0e650, else dispatches vtable slot +0x30 on a3+0xB8.
#include "types/ActorValueOwner.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a01320_avIndex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a01320_avIndex {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a01320_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01320_nameSlot {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01320_nameSlot) == 0x8, "Struct_140a01320_nameSlot layout");
}

extern "C" char* DAT_14219dec8;
extern "C" char DAT_1419952c0[];
extern "C" char DAT_1419952d0[];

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* name);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* name, const void* msg, const BSScript__IVirtualMachine* a1, unsigned int a2);  // 140a0e650

typedef __int64 (*VF_30)(void* self, int modifier, __int64 actorValue, float f);

extern "C" __int64 sub_140a01320(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, int reportMode /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, Struct_140a01320_nameSlot* nameSlot /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    int avIndex = ActorValueList_LookupActorValueByName(nameSlot->name);  // src: GUESS (medium) (ActorValueList::LookupActorValueByName result)
    // 0xA4 is the lookup's "not found" sentinel
    if (avIndex == 0xA4)
        return SkyrimScript_LogAVError(nameSlot->name, str_DoesNotExist, ctx, reportMode);
    unsigned flags = ((Struct_140a01320_avIndex*)(((char**)g_ActorValueList_ctor_pTable)[avIndex + 1]))->flags;  // src: GUESS (medium) (AV type record flags)
    if ((flags & 0x4000) == 0) {
        ActorValueOwner* valueOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (low) (subobject that owns the vtable)
        return ((long long (*)(void*, int, long long, float))(*(const ActorValueOwner_vtbl**)valueOwner)->ModActorValue)(valueOwner, 0, avIndex, value);  // retail: movsxd r8, eax (the actor value index)
    }
    return SkyrimScript_LogAVError(nameSlot->name, str_CannotBeModifiedInScripts, ctx, reportMode);
}
