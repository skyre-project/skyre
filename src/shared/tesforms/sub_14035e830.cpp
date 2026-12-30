// name: SetLevel_Execute  // src: EXE (script command table entry 142084a80 "SetLevel": its execute function)
// Actor/refr script-event handler: RTTI-gated dispatch through sub_140344ca0 with per-slot fixups.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESContainer.h"
#include "types/TESNPC.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/InventoryChanges.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct InventoryChanges;
struct TESActorBaseData;

namespace {
// Struct_14035e830_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035e830_refBase {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035e830_refBase) == 0x38, "Struct_14035e830_refBase layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" void TESActorBaseData_SetLevel(TESActorBaseData* a, void* b);  // 1401dd430
extern "C" void sub_1401dd450(void* a, void* b);
extern "C" void sub_1401dd470(void* a, void* b);
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void sub_140237be0(InventoryChanges* self);
extern "C" long long sub_14078e1a0(void* self, int newLevel);
extern "C" void TESNPC_InitDefaultWorn(TESNPC* a, Actor* b, char c, char d, char e, char f);  // 1403c4440
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420de3d0[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420df758[];
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035e830(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    unsigned int iLevel /* name src: FO4_PDB */;  // name was: slot0Value (GUESS medium) (output of script parse)
    int hasExtraFlag;  // src: GUESS (medium) (output of script parse)
    unsigned int slot1;  // src: GUESS (medium) (output of script parse)
    unsigned int slot2;  // src: GUESS (medium) (output of script parse)
    slot1 = 0xFFFFFFFFu;
    slot2 = 0xFFFFFFFFu;
    iLevel = 0;
    hasExtraFlag = 0;
    Actor* refr = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI-cast result)
    if (refr) {
        Struct_14035e830_refBase* refBase = (Struct_14035e830_refBase*)*(char**)&refr->data.objectReference;  // src: GUESS (low) (base object of refr)
        bool parsed = Script_ParseParameters((char*)apParameters, (char*)data, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (void*)&iLevel, (void*)&hasExtraFlag, (void*)&slot1, (void*)&slot2);  // src: GUESS (low)
        if (!parsed)
            return parsed;
        if ((void*)refr == TESObjectREFR_pPlayerRefr) {
            sub_14078e1a0(g_pPlayer->skills, iLevel);
        } else {
            TESActorBaseData_SetLevel((TESActorBaseData*)&refBase->actorBaseData, (char*)(unsigned short)iLevel);
            if (hasExtraFlag)
                TESActorBaseData_SetFlagBit((TESActorBaseData*)&refBase->actorBaseData, 0x80, 1, 1);
            if (slot1 != 0xFFFFFFFFu) {
                sub_1401dd450(&refBase->actorBaseData, (char*)(unsigned short)slot1);
                TESActorBaseData_SetFlagBit((TESActorBaseData*)&refBase->actorBaseData, 0x80, 1, 1);
            }
            if (slot2 != 0xFFFFFFFFu) {
                sub_1401dd470(&refBase->actorBaseData, (char*)(unsigned short)slot2);
                TESActorBaseData_SetFlagBit((TESActorBaseData*)&refBase->actorBaseData, 0x80, 1, 1);
            }
            TESContainer* ownerNode = refr->GetContainer();  // src: GUESS (low) (owner lookup result)
            InventoryChanges* handle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)refr);  // src: GUESS (low) (handle from refr)
            InventoryChanges* handleObj = handle;  // src: GUESS (low) (handle as pointer)
            if (ownerNode && handle) {
                sub_140237be0(handle);
                handleObj->RemoveDefaultLeveledItems();
                handleObj->InitLeveledItems();
                TESNPC* node = (TESNPC*)RTDynamicCast_a97da(refBase, 0, TESActorBase_TypeDescriptor, TESNPC_TypeDescriptor, 0);  // src: GUESS (low) (node found by RTTI)
                if (node) {
                    TESNPC_InitDefaultWorn(node, refr, 1, 1, 0, 1);
                }
            }
            refr->InitValues();
        }
    }
    return 1;
}
