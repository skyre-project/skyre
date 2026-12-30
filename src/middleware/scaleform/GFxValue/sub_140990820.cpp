// name: UISaveLoadManager_CharacterSelected  // src: GUESS (confidence: low) (writes the chosen number into the save menu's message data and sends the message)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally stores an int from a double field into a result record, then tail-calls the dispatcher sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "global_names.h"  // global names

namespace {
// Struct_140990820_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140990820_v3 {
    unsigned char _pad_0[0x18];
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int entryIndex;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140990820_v3) == 0x24, "Struct_140990820_v3 layout");
}

namespace {
// Struct_140990820_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140990820_a2 {
    unsigned char _pad_0[0x28];
    void* args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140990820_a2) == 0x30, "Struct_140990820_a2 layout");
}

namespace {
// Struct_140990820_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140990820_v4 {
    unsigned char _pad_0[0x8];
    unsigned int type;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    double number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140990820_v4) == 0x18, "Struct_140990820_v4 layout");
}
extern "C" char DAT_143258b70[];
extern "C" char DAT_143258b30[];
extern "C" char* DAT_1431e0140;
extern "C" char* DAT_1421a05c0;

extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key);  // 14062e6a0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" void sub_140990820(char* unusedArg /* src: GUESS (low) */, Struct_140990820_a2* menuData /* src: GUESS (medium) */) {
    Struct_140990820_v3* registeredMenuValue = (Struct_140990820_v3*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)g_strBSUIMessageData);
    BSFixedString_assign_b11e0((char**)&registeredMenuValue->text, (char**)g_strLoadGame);
    Struct_140990820_v4* unk28 = (Struct_140990820_v4*)menuData->args;
    int unk10 = 0;
    unsigned v = unk28->type & 0x8f;
    if ((unsigned char)v == 3)
        unk10 = (int)(long long)unk28->number;
    registeredMenuValue->entryIndex = unk10;
    ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(UISaveLoadManager_pInstance + 0x48, 0, (IUIMessageData*)registeredMenuValue);
}
