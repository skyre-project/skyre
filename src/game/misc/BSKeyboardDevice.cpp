// BSKeyboardDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSKeyboardDevice.h
#include "types/BSInputDevice.h"
#include "types/BSKeyboardDevice.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" const char* DAT_1420ce570;
extern "C" const char* DAT_1420779f0;
extern "C" char DAT_1417f709c[];
extern "C" char DAT_141a3d9d0[];
extern "C" char DAT_141a3d978[];
extern "C" char DAT_1420ccdf8[];
extern "C" char DAT_142079620[];
extern "C" char DAT_141a24190[];
extern "C" char DAT_141a24140[];
extern "C" void* BSInputDevice_FreeEntryTable(void*) throw(...);  // 14020eb30
extern "C" void BSTHashMap_dtor_fbf10(void*) throw(...);  // 140cfbf10
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140e124d0  name: BSKeyboardDevice::BSKeyboardDevice  // src: LE_MAP (??0BSKeyboardDevice@@QAE@XZ, matched by unique string "ENGLISH.txt")
// sub_140e124d0: BSKeyboardDevice init; zero fields, then probe localized keyboard-config .txt paths.
BSKeyboardDevice* BSKeyboardDevice::Construct() {
    SKD_FN(140e124d0);
    char Destination[0x110];  // src: GUESS (medium) path buffer, 0x104 bytes used
    *(long long*)&this->deviceButtons.capacity = 0;
    this->deviceButtons.good = 0;
    this->deviceButtons.sentinel = g_BSGamepadDevice_ctor_data_2;
    this->deviceButtons.entries = nullptr;
    *(long long*)&this->buttonNameIDMap.capacity = 0;
    this->buttonNameIDMap.good = 0;
    this->buttonNameIDMap.sentinel = g_BSGamepadDevice_ctor_data;
    this->buttonNameIDMap.entries = nullptr;
    *(void**)this = BSKeyboardDevice_vftable;
    this->device = 0;
    strcpy_s(Destination, 0x104, sKeyboardDefinitionFile);
    strcat_s(Destination, 0x104, sLanguage_General);
    strcat_s(Destination, 0x104, str_Txt);
    if (!this->LoadControlsDefinitionFile(Destination)) {
        // fallback path: second candidate file name
        strcpy_s(Destination, 0x104, sKeyboardDefinitionFile);
        strcat_s(Destination, 0x104, str_ENGLISHTxt);
        if (!this->LoadControlsDefinitionFile(Destination)) {
            // last fallback: strip the current file name back to the base directory, then append the default name
            strcpy_s(Destination, 0x104, sKeyboardDefinitionFile);
            u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen counter
            do
                ++length;
            while (Destination[length]);
            Destination[length - 1] = 0;
            strcat_s(Destination, 0x104, str_Txt);
            this->LoadControlsDefinitionFile(Destination);
        }
    }
    return this;
}

// sub_140e12680  name: BSKeyboardDevice::~BSKeyboardDevice  // src: COMMONLIB (vtable slot 0x0: ~BSKeyboardDevice() override)
#include "call_noexcept.h"

BSKeyboardDevice* BSKeyboardDevice::DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(140e12680);
    (*(void**)this) = BSInputDevice_vftable;
    this->ClearButtonMaps();  // src: GUESS (low)
    CallNoexcept(BSInputDevice_FreeEntryTable, (char*)SCATTER_BODY(&this->buttonNameIDMap));  // src: GUESS (low)  // offset 0x48 used by code; header lists 0x40
    CallNoexcept(BSTHashMap_dtor_fbf10, (char*)SCATTER_BODY(&this->deviceButtons));  // src: GUESS (low)  // offset 0x18 used by code; header lists 0x10
    (*(void**)this) = BSIInputDevice_vftable;
    if (deleteSelf & 1)
        CallNoexcept(operator_delete_sized, this, 0x70);
    return this;  // src: GUESS (low)
}
