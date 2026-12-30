// name: ProcessIndexedMenuSelection  // src: GUESS (confidence: low) (reads index from message payload, reverse-indexes a global array, posts a type-2 UI message, else sh)
// sub_1409912d0: range-checked lookup into a global array; on miss calls error reporter, else allocates a record and tail-dispatches.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "global_names.h"  // global names
struct BGSSaveLoadFileEntry;
struct IUIMessageData;

namespace {
// Struct_1409912d0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409912d0_record_2 {
    unsigned char _pad_0[0x18];
    char* messageText;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409912d0_record_2) == 0x20, "Struct_1409912d0_record_2 layout");
}

namespace {
// Struct_1409912d0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409912d0_record {
    unsigned char _pad_0[0x20];
    int messageType;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409912d0_record) == 0x24, "Struct_1409912d0_record layout");
}

namespace {
// Struct_1409912d0_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409912d0_items {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409912d0_items) == 0x8, "Struct_1409912d0_items layout");
}
struct UIMessageQueue;
struct UISaveLoadManager;

// Opaque_1409912d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409912d0_ctx;

namespace {
// Struct_1409912d0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409912d0_array {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409912d0_array) == 0x18, "Struct_1409912d0_array layout");
}

namespace {
// Struct_1409912d0_msg_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409912d0_msg::unk28; class not known)
struct Struct_1409912d0_msg_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_1409912d0_msg_unk28) == 0x18, "Struct_1409912d0_msg_unk28 layout");
}

namespace {
// Struct_1409912d0_msg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409912d0_msg {
    unsigned char _pad_0[0x28];
    Struct_1409912d0_msg_unk28* arguments;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409912d0_msg) == 0x30, "Struct_1409912d0_msg layout");
}
extern "C" char* DAT_143223e60;
extern "C" long long DAT_1420ac3f8;
extern "C" long long DAT_1420abc78;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" char DAT_143258b70[];
extern "C" char DAT_143258b38[];

extern "C" char* BGSSaveLoadManager_GetSaveFileList(void* list /* src: GUESS (low) */);  // 1406239f0
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key /* src: GUESS (low) */);  // 14062e6a0
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long param_1 /* src: GUESS (low) */, long long param_2 /* src: GUESS (low) */, unsigned char param_3 /* src: GUESS (low) */, unsigned param_4 /* src: GUESS (low) */, unsigned param_5 /* src: GUESS (low) */, long long param_6 /* src: GUESS (low) */, ...);  // 1409625f0
extern "C" void* BSFixedString_assign_b11e0(void* self /* src: GUESS (low) */, void* other /* src: GUESS (low) */);  // 140eb11e0
extern "C" char BGSSaveLoadFileEntry_IsCorrupt(BGSSaveLoadFileEntry* p /* src: GUESS (low) */);  // 140614900

extern "C" void sub_1409912d0(Opaque_1409912d0_ctx* ctx /* src: GUESS (low) */, Struct_1409912d0_msg* msg /* src: GUESS (low) */) {
    // index is read from the message payload as a double, then truncated to unsigned
    unsigned index = (unsigned)(long long)msg->arguments->unk10;  // src: GUESS (high)
    if (index >= *(unsigned*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager) + 0x10))
        goto fail;
    {
        Struct_1409912d0_array* array = (Struct_1409912d0_array*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (medium)
        int count = array->count;  // src: GUESS (medium)
        Struct_1409912d0_items* items = (Struct_1409912d0_items*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (medium)
        // entries are indexed back-to-front from the end of the array
        unsigned reverseIndex = count - (int)index - 1;  // src: GUESS (high)
        BGSSaveLoadFileEntry* entry = (BGSSaveLoadFileEntry*)(((long long*)items->entries)[reverseIndex]);  // src: GUESS (medium)
        if (!entry || BGSSaveLoadFileEntry_IsCorrupt(entry))
            goto fail;
        Struct_1409912d0_record* record = (Struct_1409912d0_record*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(g_strBSUIMessageData);  // src: GUESS (medium)
        record->messageType = 2;
        BSFixedString_assign_b11e0(&((Struct_1409912d0_record_2*)record)->messageText, g_strConfirmOKToLoad);
        g_pUIMessageQueue->AddMessage((void*)((long long)UISaveLoadManager_pInstance + 0x48), 0, (IUIMessageData*)record);
        return;
    }
fail:
    // error path: report with fixed code 0x19/0xA
    MessageBoxMenu_Create_625f0(sSaveGameCorruptMenuMessage, 0, 0, 0x19, 0xA, sOk, 0LL);
}
