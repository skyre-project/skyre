// BGSSaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager.h
#include "polymorphic_object.h"
#include "types/BSFile.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <string.h>
#include <stdlib.h>
#include "global_names.h"  // global names
struct BSWin32SaveDataSystemUtility;

namespace {
// Struct_140622390_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140622390_obj {
    unsigned char _pad_0[0x180];
    unsigned char slotTag[0x930];        // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char saveName[0x8];          // AB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140622390_obj) == 0xAB8, "Struct_140622390_obj layout");
}
typedef unsigned int u32;
extern "C" BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility_GetSingleton(void* a);  // 14159a8d0
extern "C" bool BGSSaveLoadManager_IsSaveFileNameQuicksave(void* name);  // 14159abe0
extern "C" bool BGSSaveLoadManager_IsSaveFileNameAutosave(void* name);  // 14159aba0
extern "C" long long BSWin32SaveDataSystemUtility_OpenSaveFile(BSWin32SaveDataSystemUtility* mgr, void* out, void* key, unsigned char flag);  // 14159aad0
extern "C" void BSString_Format_c9390(void* buf, const char* fmt, ...);  // 1401c9390
extern "C" bool BSString_Assign_30430(void* str, const char* s, int n);  // 140630430
extern "C" char DAT_141b58020[];
namespace {
struct KeyBuf {
    char text[0x108];
    const char* name;
    int flag;
};
}

// sub_140622390  name: BGSSaveLoadManager::SaveGameOnMemory  // src: FO4_PDB (?SaveGameOnMemory@BGSSaveLoadManager@@QEAA_NPEAVBGSSaveLoadFile@@HI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 6.8)
void** BGSSaveLoadManager::SaveGameOnMemory(void** out /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140622390);
    BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility_GetSingleton(this);  // src: GUESS (medium)
    char key[0x110];  // src: GUESS (medium)
    // vtbl slot 002 (PrepareFileSavePath); cast kept because the header types the slot as void*.
    mgr->PrepareFileSavePath(name, key, flag, mode == 1);
    KeyBuf kb;  // src: GUESS (medium)
    kb.name = nullptr;
    kb.flag = 0;
    if (mode == 4 || BGSSaveLoadManager_IsSaveFileNameQuicksave((void*)name)) {
        BSString_Format_c9390(&kb, "%s%08X%04X", "QS", this->currentCharacterID, this->currentCharacterModded);
    } else if (mode == 3 || BGSSaveLoadManager_IsSaveFileNameAutosave((void*)name)) {
        int idx = 0;  // src: GUESS (medium)
        int off = 0;  // src: GUESS (medium)
        if (!_strnicmp("Save", name, 4))
            off = 4;
        else if (!_strnicmp("Autosave", name, 8))
            off = 8;
        if (off) idx = atoi(name + off);
        BSString_Format_c9390(&kb, "%s%08X%04X%u", "AS", this->currentCharacterID, this->currentCharacterModded, idx);
    }
    BSWin32SaveDataSystemUtility_OpenSaveFile(BSWin32SaveDataSystemUtility_GetSingleton(this), out, key, flag);
    Struct_140622390_obj* obj = (Struct_140622390_obj*)*out;  // src: GUESS (medium)
    if (obj) {
        BSString_Assign_30430(&obj->saveName, name, 0);
        if ((short)kb.flag) {
            const char* s = kb.name ? kb.name : str_Empty_19;  // src: GUESS (medium)
            BSString_Assign_30430(&obj->slotTag, s, 0);
        }
        if (!((BSFile*)(*out))->Open(nullptr, 0)) {
            void** o = (void**)*out;  // src: GUESS (medium)
            *out = nullptr;
            if (o) ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
    return out;
}
