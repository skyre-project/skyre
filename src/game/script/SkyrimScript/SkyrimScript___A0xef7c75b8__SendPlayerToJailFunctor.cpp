// SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor.h
#include "polymorphic_object.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSStorage;
struct TESForm;

namespace {
// Struct_140a35ee0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a35ee0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a35ee0_refObj) == 0x10, "Struct_140a35ee0_refObj layout");
}

// Opaque_140a347b0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a347b0_src;
struct VObj;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" PlayerCharacter* DAT_143230778;
struct Stream;
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* a, unsigned int b);  // 1409cf9b0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool SkyrimScript_ReadFormIDFromSave(const BSStorage* a, void* b);  // 1409cfa00
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void* a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a347b0  name: SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor::operator()  // src: LE_MAP (??RSendPlayerToJailFunctor@?A0xb8dbddfa@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "is not a faction and so the player can't be sent...")
// Sends the player to a faction's jail (or logs an error) and returns a2 holding the result of sub_1409f1e30.
unsigned long long* SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor::Faction_SendPlayerToJail(unsigned long long* dst /* src: GUESS (medium) */) {
    SKD_FN(140a347b0);
    TESForm* faction = TESForm_GetFormByNumericID(this->factionFormID);  // src: GUESS (high) (formType checked as kFaction below)
    Opaque_140a347b0_src* src;  // src: GUESS (medium) (result of sub_1409f1e30, copied into dst)
    if (faction) {
        if (faction->formType == FormType::kFaction) {
            unsigned char flags = this->jailFlags;  // src: GUESS (medium) (bit 1 and bit 2 passed as bools)
            g_pPlayer->GoToPrison((TESFaction*)faction, (flags & 1) != 0, (flags & 2) != 0);
        } else {
            SkyrimScript_LogFormError(faction,
                                      "is not a faction and so the player can't be sent to its jail",
                                      (BSScript__IVirtualMachine*)this->vm, this->stackID, 2);
        }
    } else {
        void* obj = this->vm;  // src: GUESS (low) (receiver of the None-faction error call)
        (*(void (**)(void*, const char*, unsigned, int))(*(char**)obj + 0x10))(
            obj, "Can't send the player to a None faction's jail", this->stackID, 2);
    }
    src = (Opaque_140a347b0_src*)BSScript_GetNoneVariable();
    *dst = 0;
    _ReadWriteBarrier();
    *(unsigned*)dst = 0;
    dst[1] = 0;
    BSScript_Variable_Assign(dst, src);
    return dst;
}

// sub_140a34870  name: SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
char SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor::Save(BSMemStorage* sink /* src: GUESS (low) */) {
    SKD_FN(140a34870);
    char flag;  // src: GUESS (low)
    if (((SkyrimScript__DelayFunctor*)this)->Save(sink) && GameScript_WriteFormIDToSave(sink, this->factionFormID)) {
        flag = this->jailFlags;
        if (*((char*)sink + 0x18) == 0 || !sink->streamBuffer) {
            // vtable slot 0x28 writes the flag through the sink's own write path
            if (!((int (*)(void*, unsigned long long, char*))(*(const BSMemStorage_vtbl**)sink)->Write)(sink, 1, &flag))
                return 1;
        } else if (!BSStorage_PrepareStreamBuffer(sink, 1)) {
            BSStorageDefs__StreamBuffer* stream = sink->streamBuffer;  // src: GUESS (medium)
            *(char*)stream->head = flag;
            ++*(long long*)&stream->head;
            return 1;
        }
    }
    return 0;
}

// sub_140a34920  name: SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a34920: validates a1/a2 via two helper calls, virtual query at vtbl+0x20 yields a byte stored to a1+0x14.
char SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor::Load(BSMemStorage* other /* src: GUESS (low) */) {
    SKD_FN(140a34920);
    char flag;  // src: GUESS (low) - out-param of the virtual query
    // Any failed check, or a nonzero result from the virtual query, rejects.
    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID(other) || !SkyrimScript_ReadFormIDFromSave(other, &this->factionFormID) || other->Read(1, &flag)) {
        return 0;
    }
    this->jailFlags = flag;
    return 1;
}

// sub_140a35ee0  name: SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor* SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor::Destruct_140a35ee0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a35ee0);
    Struct_140a35ee0_refObj* refObj = (Struct_140a35ee0_refObj*)this->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
