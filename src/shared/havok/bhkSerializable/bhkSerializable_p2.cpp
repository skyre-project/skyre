// bhkSerializable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSerializable.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkSerializable.cpp.
#include "types/bhkSerializable.h"
extern "C" long long NiCloningProcess_AddCloneMapping(void* self, void* value, void* owner);  // 140edc750

// sub_141082860  name: bhkSerializable::CopyMembers  // src: LE_MAP (?CopyMembers@bhkSerializable@@IAEXPAV1@AAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 8.9 above the next one)
// Forwards to sub_140edc750, runs vtable dispatch on self (0x178, 0x158) and obj (0x170); returns the 0x158 result.
// Slots: 0x178 = Unk_2F, 0x170 = Unk_2E, 0x158 = Unk_2B (header has no names for them).
long long bhkSerializable::CopyMembers(bhkSerializable* obj /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */) {
    SKD_FN(141082860);
    NiCloningProcess_AddCloneMapping(this, obj, ctx);
    char flag;  // src: GUESS (low)
    long long slotResult = this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
    obj->Init((char*)slotResult);
    return ((long long (*)(long long, bool))(*(const bhkSerializable_vtbl**)(this))->KillCinfo)((long long)this, true);
}
