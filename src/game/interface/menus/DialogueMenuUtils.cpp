// DialogueMenuUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueMenuUtils.h
#include "types/DialogueMenuUtils.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14098e280_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e280_record_2 {
    unsigned char _pad_0[0x18];
    char* type;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14098e280_record_2) == 0x20, "Struct_14098e280_record_2 layout");
}
namespace {
// Struct_14098e280_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e280_record {
    unsigned char _pad_0[0x10];
    char* text;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098e280_record) == 0x18, "Struct_14098e280_record layout");
}
namespace {
// Struct_14098e280_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098e280_entry {
    unsigned long long string;           // 00  src: GUESS (medium)
    unsigned int stringLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14098e280_entry) == 0x10, "Struct_14098e280_entry layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);
struct IUIMessageData;
struct MemoryManager;
extern "C" unsigned int GetSetting_bDialogueSubtitles_Interface(void*);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1421a05b0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope(unsigned int* q) : p(q), old(*q) { *q = 0x46; }
    ~TagScope() { *p = old; }
};
}

// sub_14098e280  name: DialogueMenuUtils::ShowDialogueText  // src: LE_MAP (?ShowDialogueText@DialogueMenuUtils@@YAXPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.5, 2.6 above the next one)
// sub_14098e280: TLS-tag-guarded check that allocates and registers a 0x10-byte record for a1.
// static
unsigned long long DialogueMenuUtils::ShowDialogueText(DialogueSoundQueueNode* name /* src: GUESS (medium) */) {
    SKD_FN(14098e280);
    unsigned int idx = g_tls_index;
    // TLS flag word for this thread; forced to 0x46 for the scope of the call
    unsigned int* tlsFlag = (unsigned int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);  // src: GUESS (low)
    TagScope tagGuard(tlsFlag);  // src: GUESS (low)
    unsigned long long ready = GetSetting_bDialogueSubtitles_Interface(SubtitleManager_pInstance);  // src: GUESS (low)
    if ((unsigned char)ready) {
        Struct_14098e280_record* record = (Struct_14098e280_record*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14098e280_entry* entry = (Struct_14098e280_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        if (entry) {
            entry->string = 0;
            entry->stringLength = 0;
            BSString_Set_0d710(entry, (char*)name, 0);
        } else {
            entry = 0;
        }
        record->text = (char*)entry;
        BSFixedString_assign_b11e0(&((Struct_14098e280_record_2*)record)->type, &g_pInterfaceStrings->showText);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 0, (IUIMessageData*)record);
    }
    return ready;  // src: GUESS (low)
}
