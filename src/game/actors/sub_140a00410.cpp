// name: Papyrus_Actor_ForceActorValue  // src: EXE (Papyrus native registration "Actor"."ForceActorValue")
// sub_140a00410: resolve script name; error out if missing or read-only, else call object's set-vfunc (+0x30).
#include "types/ActorValueOwner.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a00410_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00410_entry {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a00410_entry) == 0x68, "Struct_140a00410_entry layout");
}

namespace {
// Struct_140a00410_scriptName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00410_scriptName {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00410_scriptName) == 0x8, "Struct_140a00410_scriptName layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void*);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void*, const void*, const BSScript__IVirtualMachine*, unsigned int);  // 140a0e650
extern "C" char DAT_1419952c0[];
extern "C" char DAT_1419952d0[];
extern "C" char* DAT_14219dec8;

extern "C" long long sub_140a00410(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int mode /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, Struct_140a00410_scriptName* scriptName /* src: GUESS (medium) */, float delta /* src: GUESS (low) */) {
    int avIndex = ActorValueList_LookupActorValueByName(scriptName->name);  // ActorValueList::LookupActorValueByName (src: GUESS (low))
    int avId = avIndex;  // src: GUESS (medium)
    const char* errorText;  // src: GUESS (medium)
    if (avIndex != 0xa4) {
        Struct_140a00410_entry* entry = (Struct_140a00410_entry*)((char**)g_ActorValueList_ctor_pTable)[(long long)avIndex + 1];  // src: GUESS (medium)
        if ((entry->flags & 0x4000) == 0) {
            // vtable slot +8 reads the current value, slot +0x30 writes the new one
            float currentValue = static_cast<ActorValueOwner&>(*target).GetActorValue(avIndex);  // src: GUESS (medium)
            return ((long long (*)(void*, int, int, float))(*(const ActorValueOwner_vtbl**)&static_cast<ActorValueOwner&>(*target))->ModActorValue)(&static_cast<ActorValueOwner&>(*target), 0, avId, delta - currentValue);
        }
        errorText = str_CannotBeModifiedInScripts;
    } else {
        errorText = str_DoesNotExist;
    }
    return SkyrimScript_LogAVError(scriptName->name, errorText, self, mode);
}
