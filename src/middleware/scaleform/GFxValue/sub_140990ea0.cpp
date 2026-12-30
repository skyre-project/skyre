// name: UISaveLoadManager_SaveGameCallback  // src: GUESS (confidence: medium) (prepares the screenshot and sends the save message)
// sub_140990ea0: gated init of a 0x20-byte record, registered via sub_1401b47f0 (tail call)
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names

namespace {
// Struct_140990ea0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140990ea0_v2 {
    unsigned char _pad_0[0x18];
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int type;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140990ea0_v2) == 0x24, "Struct_140990ea0_v2 layout");
}
extern "C" char UISaveLoadManager_PrepSaveGameScreenshot(char* a, FxDelegateArgs* b);  // 140990340
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key);  // 14062e6a0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* DAT_1431e0140;
extern "C" char* DAT_1421a05c0;
extern "C" char DAT_143258b70[];
extern "C" char DAT_143258b28[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140990ea0(FxDelegateArgs* self) {
    char result = UISaveLoadManager_PrepSaveGameScreenshot(UISaveLoadManager_pInstance, self);
    if (result) {
        Struct_140990ea0_v2* message = (Struct_140990ea0_v2*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)g_strBSUIMessageData);
        message->type = 1;
        BSFixedString_assign_b11e0((char**)&message->text, (char**)DAT_143258b28);
        return ((char (*)(char*, void*, int, void*))UIMessageQueue_AddMessage)(g_pUIMessageQueue, UISaveLoadManager_pInstance + 0x48, 0, message);
    }
    return result;
}
