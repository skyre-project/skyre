// name: bhkMultithreadedSystem::bhkMultithreadedSystem  // src: LE_MAP (??0bhkMultithreadedSystem@@QAE@XZ, matched by unique string "iNumThreads:HAVOK")
// locals: src: GUESS (confidence: medium) (named from their use)
// Initializes the INI setting-collection object at arg, runs a TLS-tagged virtual init call, zeroes trailing fields, returns arg.
#include "types/Struct_140bcb290.h"
#include "types/INISettingCollection.h"
#include "types/SettingT.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a1a60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a1a60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char threadCountSetting[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a1a60_a1) == 0x10, "Struct_1410a1a60_a1 layout");
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_141a8afd0[];
extern "C" void* DAT_14326fb78;
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" Struct_140bcb290* sub_1410a1a60(Struct_140bcb290* collection) {
    bhkMultithreadedSystem_pInstance = collection;
    void** unk08 = (void**)((Struct_1410a1a60_a1*)collection)->threadCountSetting;
    collection->unk18 = str_iNumThreadsHAVOK;
    collection->unk10 = 1;
    *unk08 = SettingT_INISettingCollection_vftable;
    {
        TagScope g((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(unk08);
    }
    collection->unk20 = 0;
    collection->jobQueue = 0;
    collection->threadPool = 0;
    return collection;
}
