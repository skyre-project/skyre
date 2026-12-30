// GameSettingCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GameSettingCollection.h
#include "types/NiTStringTemplateMap.h"
#include "types/SettingT.h"
#include "types/TESFile.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
struct Setting;
struct TESFile;

namespace {
// Struct_14024ecf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024ecf0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    void* setting;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024ecf0_node) == 0x18, "Struct_14024ecf0_node layout");
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" long long BGSLocalizedString_LoadChunk(void* out, TESFile* file);  // 14020d450
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int Setting_DataType(const void* self);  // 140fc25d0
extern "C" Setting* Setting_assign(void* self, const char* s);  // 140fc2390
namespace {
struct TmpStr {
    char* v;
    TmpStr() { BGSLocalizedString_ctor(this); }
    ~TmpStr() { BSFixedString_Release(this); }
};
}
extern "C" unsigned int GameSettingCollection_ReadSetting_4ecf0(GameSettingCollection* self, void* file /* src: GUESS (medium) */, void* name /* src: GUESS (high) */);  // 14024ecf0
extern "C" void* DAT_placeholder_unused;

// sub_14024ebc0  name: GameSettingCollection::ReadSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// sub_14024ebc0: validate 'DATA' tag at self+0x110, dispatch on setting type, optional byteswap of setting+8
char GameSettingCollection::WriteSetting(SettingT* setting /* src: GUESS (medium) */) {
    SKD_FN(14024ebc0);
    TESFile* file = (TESFile*)(*(char**)&this->settingFile);  // src: GUESS (medium) data file handle
    if (!file)
        return 0;
    file->NextChunk();
    if (file->GetCurrentSubRecordType() != 0x41544144u)
        return 0;
    int valueType = Setting_DataType(setting->name);  // src: GUESS (low) type code
    if (valueType != 3 && valueType != 5) {
        if (valueType == 6) {
            TmpStr t;  // src: GUESS (low) temporary localized string holder
            BGSLocalizedString_LoadChunk(&t, file);
            char* str = SkipIDTagPrefix(&t);  // src: GUESS (medium) localized string
            Setting_assign(setting, str);
            return 1;
        }
        return 0;
    }
    char readOk = file->ReadData(&setting->data, 4u);  // src: GUESS (medium) read success
    if (*(char*)&file->isBigEndian)
        *(unsigned*)&setting->data = _byteswap_ulong(*(unsigned*)&setting->data);
    return readOk;  // src: GUESS (low)
}

// sub_14024ecf0  name: GameSettingCollection::ReadSetting  // src: FO4_PDB (GameSettingCollection::ReadSetting, vtable sim 0.64)
// sub_14024ecf0 -- GameSettingCollection::LoadSetting(file, name): find the registered Setting by name and let
// vtbl[4] ReadSetting(this, setting) read the record's DATA (hosts2 fix: the Setting* argument was dropped).
unsigned int GameSettingCollection::ReadSetting(void* file /* src: GUESS (medium) */, void* name /* src: GUESS (high) */) {
    SKD_FN(14024ecf0);
    this->settingFile = file;
    unsigned char read_ok = 0;  // src: GUESS (medium)
    this->unk08 = 0;
    unsigned int bucket = ((unsigned int (*)(void*, void*))(*(const NiTStringTemplateMap_vtbl**)&this->settingsMap)->KeyToHashIndex)(&this->settingsMap, name);  // src: GUESS (medium)
    Struct_14024ecf0_node* node = (Struct_14024ecf0_node*)((void***)this->settingsMapBuckets)[(unsigned long long)bucket];  // src: GUESS (medium)
    if (node) {
        while (!((NiTStringTemplateMap*)&this->settingsMap)->IsKeysEqual((const char*)name, (const char*)node->key)) {
            node = (Struct_14024ecf0_node*)node->next;
            if (!node)
                goto LABEL_7;
        }
        if (node->setting)
            read_ok = this->ReadSetting(node->setting);  // ReadSetting(this, setting)
    }
LABEL_7:
    this->CloseHandle();
    return (unsigned int)(unsigned char)(read_ok);
}

// sub_14024ecb0  name: GameSettingCollection::OpenHandle  // src: COMMONLIB (vtable slot 0x5)
bool GameSettingCollection::OpenHandle_14024ecb0() {
    SKD_FN(14024ecb0);
    return this->settingFile != nullptr;
}
