// ConsoleHotkeyManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConsoleHotkeyManager.h
#include "types/ConsoleHotkeyManager.h"
#include "types/_A0x1613a816__ConsoleHotkeyManager.h"
#include "skd.h"
#include "types/ControlMap.h"
#include "global_names.h"  // global names
namespace {
// Struct_14090df60_entryTable_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090df60_entryTable_el {
    unsigned char _pad_0[0x10];
    char* command;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_14090df60_entryTable_el) == 0x30, "Struct_14090df60_entryTable_el layout");
}
namespace {
// Struct_14090df60_entryTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090df60_entryTable {
    unsigned char _pad_0[0x28];
    int modifierFlags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090df60_entryTable) == 0x2C, "Struct_14090df60_entryTable layout");
}
namespace {
// Struct_14090df60_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090df60_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_14090df60_DAT_14219e5c0) == 0x164, "Struct_14090df60_DAT_14219e5c0 layout");
}
namespace {
// Struct_14090df60_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090df60_listHead {
    void* nodeHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14090df60_listHead) == 0x8, "Struct_14090df60_listHead layout");
}
// Opaque_140909f90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909f90_a2;
namespace {
// Struct_14090df60_flaggedNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090df60_flaggedNode {
    unsigned char _pad_0[0x8];
    int device;                          // 08  src: GUESS (medium)
    int eventType;                          // 0C  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int nodeType;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    float buttonValue;                        // 28  src: GUESS (medium)
    float heldSeconds;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090df60_flaggedNode) == 0x30, "Struct_14090df60_flaggedNode layout");
}
extern "C" char DAT_1420ba958;
extern "C" unsigned int DAT_143256060;
extern "C" void* DAT_14219e5c0;
extern "C" ControlMap* DAT_1431a5690;
extern "C" int DAT_1420ba968;
extern "C" int DAT_1420ba96c;
extern "C" int DAT_1420ba970;
extern "C" int DAT_1420ba974;
extern "C" int DAT_1420ba978;
extern "C" int DAT_1420ba97c;
extern "C" void* DAT_143256050;
extern "C" char DAT_141b58020[];
extern "C" void Console_ExecuteCommand_09f90(void*, Opaque_140909f90_a2*, void*, unsigned int);

// sub_14090df60  name: ConsoleHotkeyManager::ProcessEvent  // src: COMMONLIB (BSTEventSink<InputEvent *>::ProcessEvent, slot 1 of vtable 141970b20 by the exe's RTTI)
// sub_14090df60: scan a linked node list, accumulate type-flag bits, dispatch matching table entries via sub_140909f90; returns 1 if any dispatch happened.
BSEventNotifyControl ConsoleHotkeyManager::ProcessEvent(void* listHead__p) {
    SKD_FN(14090df60);
    _A0x1613a816__ConsoleHotkeyManager* self /* src: GUESS (low) */ = (_A0x1613a816__ConsoleHotkeyManager*)this;
    Struct_14090df60_listHead* listHead /* src: GUESS (medium) */ = (Struct_14090df60_listHead*)listHead__p;
    if (!bUseConsoleHotkeys_Menu)
        return BSEventNotifyControl::kContinue;
    unsigned int entryCount = g_ProcessCommand_0d680_BSTArrayBase;  // src: GUESS (medium)
    if (!entryCount)
        return BSEventNotifyControl::kContinue;
    if (((Struct_14090df60_DAT_14219e5c0*)UI_pInstance)->numPausesGame > 0)
        return BSEventNotifyControl::kContinue;
    if (ControlMap_pInstance->byTextEntryCount > 0)
        return BSEventNotifyControl::kContinue;
    Struct_14090df60_flaggedNode* nodeHead = (Struct_14090df60_flaggedNode*)listHead->nodeHead;  // src: GUESS (medium)
    Struct_14090df60_flaggedNode* scanNode = nodeHead;  // src: GUESS (medium)
    int typeFlags = 0;  // src: GUESS (medium)
    // First pass: OR together a bit per matching node type over the live nodes.
    while (scanNode) {
        Struct_14090df60_flaggedNode* flaggedNode = 0;  // src: GUESS (medium)
        if (!scanNode->eventType)
            flaggedNode = scanNode;
        if (flaggedNode && flaggedNode->buttonValue != 0.0f && flaggedNode->heldSeconds >= 0.0f && !flaggedNode->device) {
            int nodeType = flaggedNode->nodeType;  // src: GUESS (medium)
            if (nodeType == g_Console_InitModifierKeyCodes_int || nodeType == g_Console_InitModifierKeyCodes_int_4) {
                typeFlags |= 1;
            } else if (nodeType == g_Console_InitModifierKeyCodes_int_2 || nodeType == g_Console_InitModifierKeyCodes_int_5) {
                typeFlags |= 2;
            } else if (nodeType == g_Console_InitModifierKeyCodes_int_3 || nodeType == g_Console_InitModifierKeyCodes_int_6) {
                typeFlags |= 4;
            }
        }
        scanNode = (Struct_14090df60_flaggedNode*)scanNode->next;
    }
    char anyDispatched = 0;  // src: GUESS (medium)
    if (nodeHead) {
        Struct_14090df60_entryTable* entryTable = (Struct_14090df60_entryTable*)ConsoleHotkeyArray;  // src: GUESS (medium)
        // Second pass: for each eligible node, find the first table entry that matches and dispatch it.
        do {
            Struct_14090df60_flaggedNode* targetNode = 0;  // src: GUESS (medium)
            if (!nodeHead->eventType)
                targetNode = nodeHead;
            if (targetNode && targetNode->buttonValue != 0.0f && targetNode->heldSeconds == 0.0f) {
                unsigned int entryIndex = 0;  // src: GUESS (medium)
                int matchIndex = -1;  // src: GUESS (medium)
                if (entryCount) {
                    int* entryPtr = &entryTable->modifierFlags;  // src: GUESS (medium)
                    do {
                        unsigned int prevIndex = entryIndex;  // src: GUESS (low)
                        if (matchIndex != -1)
                            break;
                        bool matches = entryPtr[-1] == targetNode->nodeType && entryPtr[0] == typeFlags && entryPtr[-2] == targetNode->device;  // src: GUESS (medium)
                        ++entryIndex;
                        entryPtr += 12;
                        matchIndex = matches ? (int)prevIndex : -1;
                    } while (entryIndex < entryCount);
                    if (matchIndex != -1) {
                        char* handler = ((Struct_14090df60_entryTable_el*)entryTable)[(long long)matchIndex].command;  // src: GUESS (medium)
                        char* dispatchTarget = str_Empty_19;  // src: GUESS (medium)
                        if (handler)
                            dispatchTarget = handler;
                        Console_ExecuteCommand_09f90(dispatchTarget, 0, targetNode, entryIndex);
                        entryCount = g_ProcessCommand_0d680_BSTArrayBase;
                        anyDispatched = 1;
                        entryTable = (Struct_14090df60_entryTable*)ConsoleHotkeyArray;
                    }
                }
            }
            nodeHead = (Struct_14090df60_flaggedNode*)nodeHead->next;
        } while (nodeHead);
    }
    return (BSEventNotifyControl)(anyDispatched != 0);
}
