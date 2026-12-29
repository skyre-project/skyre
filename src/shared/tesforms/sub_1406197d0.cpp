// name: BGSSaveLoadGame::LoadPluginList  // src: FO4_PDB (?LoadPluginList@BGSSaveLoadGame@@IEAA_NPEAVBGSSaveLoadFile@@AEAV?$BSScrapArray@VBSFixedString@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 17.1)
// sub_1406197d0: loads normal and light plugin tables from a savegame buffer and records missing plugins
#include "types/TESDataHandler.h"
#include "types/TESFile.h"
#include "types/BGSSaveLoadGame.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406197d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406197d0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406197d0_vtbl) == 0x10, "Struct_1406197d0_vtbl layout");
}
struct BGSSaveLoadManager;

struct BGSLoadGameBuffer;
struct SavedArray;
struct TESDataHandler;
struct TESFile;
struct IAllocatorFunctor;

extern "C" char TESDataHandler_CheckModsLoaded(TESDataHandler* owner, char checkFlag);  // 1401bfa00
extern "C" bool TESFile_IsCompiledFile(char* a);  // 1401cc700
extern "C" char sub_140626d80(void* self, void* a2);
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameBuffer_Load_378a0(char* self, NiBinaryStream* a2);  // 1406378a0
extern "C" char* BGSLoadGameBuffer_LoadStringA_37b30(char* self, char* out);  // 140637b30
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* self, void* dst, unsigned n);  // 140637e70
extern "C" unsigned char TESDataHandler_CompareActivePluginsToSaved(void* a1, SavedArray* saved);  // 140a69c40
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" bool BSGameDataSystemUtility_IsDLCMasterOrCCFile(const char* str);  // 14159a260
extern "C" int crt_strcmp(const char* lhs, const char* rhs);  // 1415a990c

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1421a36f8;
extern "C" BGSSaveLoadManager* DAT_143223e60;

struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct BGSLoadGameBuffer {
    Struct_1406197d0_vtbl* vtbl;
    char pad[0x20];
    __forceinline BGSLoadGameBuffer() { BGSLoadGameBuffer_ctor((char*)this); }
    __forceinline ~BGSLoadGameBuffer() { BGSLoadGameBuffer_dtor(this); }
};

namespace {

struct ArrayHeader {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

struct TempFixedStr {
    char* data;
    __forceinline TempFixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~TempFixedStr() { BSFixedString_Release(&data); }
};

__forceinline void ClearArray(ArrayHeader* arr) {
    if (arr->data) {
        BSTArrayHeapAllocator_Deallocate(&arr->data);
        arr->size = 0;
    }
}

__forceinline void PushPtr(ArrayHeader* arr, void* val) {
    IAllocatorFunctor func(arr);
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
    if (idx != 0xFFFFFFFFu) {
        ((void**)arr->data)[idx] = val;
    }
}

__forceinline void PushFixedStrCopy(ArrayHeader* arr, char** src) {
    IAllocatorFunctor func(arr);
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
    BSFixedString_ctor_b1090((long long*)((char**)arr->data + idx), (long long*)src);
}

__forceinline void PushFixedStrNew(ArrayHeader* arr, const char* str) {
    IAllocatorFunctor func(arr);
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
    if (idx != 0xFFFFFFFFu) {
        BSFixedString_ctor_b0f90((char**)arr->data + idx, str);
    }
}

}  // namespace

extern "C" bool sub_1406197d0(BGSSaveLoadGame* savedTables /* src: GUESS (medium) */,
                              NiBinaryStream* loadData /* src: GUESS (low) */,
                              ArrayHeader* missingNormal /* src: GUESS (medium) */,
                              bool skipMissingCheck /* src: GUESS (low) */,
                              ArrayHeader* extraMissing /* src: GUESS (low) */) {
    BGSLoadGameBuffer buf;
    BGSLoadGameBuffer_Load_378a0((char*)&buf, loadData);
    bool res = true;  // src: GUESS (high) returned flag, cleared when any plugin is missing

    ArrayHeader* normalArr = (ArrayHeader*)savedTables;  // src: GUESS (medium)
    ClearArray(normalArr);

    ArrayHeader* lightArr = (ArrayHeader*)&savedTables->savedFiles.smallFiles.data;  // src: GUESS (medium)
    ClearArray(lightArr);

    uint8_t normalCount = 0;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(&buf, &normalCount, 1);

    char pluginName[0x150];  // src: GUESS (medium) retail rsp+0xb0 .. rsp+0x200
    for (uint8_t i = 0; i < normalCount; ++i) {
        BGSLoadGameBuffer_LoadStringA_37b30((char*)&buf, pluginName);
        TESFile* plugin = g_pTESDataHandler->GetListFile(pluginName);  // src: GUESS (medium) [retyped plugin -> TESFile: GUESS (confidence: medium), read off the code]
        if (plugin && TESFile_IsCompiledFile((char*)plugin)) {
            PushPtr(normalArr, plugin);
        } else {
            res = false;
            PushPtr(normalArr, nullptr);
            TempFixedStr tmpStr(pluginName);  // src: GUESS (low)
            PushFixedStrCopy(missingNormal, &tmpStr.data);
        }
        if (!skipMissingCheck && crt_strcmp(pluginName, "Skyrim.esm") != 0 && !BSGameDataSystemUtility_IsDLCMasterOrCCFile(pluginName)) {
            PushFixedStrNew(extraMissing, pluginName);
        }
    }

    uint8_t version = (*(uint8_t (**)(BGSLoadGameBuffer*))(buf.vtbl)->unk08)(&buf);  // src: GUESS (medium)
    if (version >= 0x4E) {
        uint16_t lightCount = 0;  // src: GUESS (medium)
        BGSLoadGameBuffer_LoadDataEndian(&buf, &lightCount, 2);
        for (uint16_t i = 0; i < lightCount; ++i) {
            BGSLoadGameBuffer_LoadStringA_37b30((char*)&buf, pluginName);
            TESFile* plugin = g_pTESDataHandler->GetListFile(pluginName);  // src: GUESS (medium)
            if (plugin && TESFile_IsCompiledFile((char*)plugin)) {
                PushPtr(lightArr, plugin);
            } else {
                res = false;
                PushPtr(lightArr, nullptr);
                TempFixedStr tmpStr(pluginName);  // src: GUESS (low)
                PushFixedStrCopy(missingNormal, &tmpStr.data);
            }
            if (!skipMissingCheck && crt_strcmp(pluginName, "Skyrim.esm") != 0 && !BSGameDataSystemUtility_IsDLCMasterOrCCFile(pluginName)) {
                PushFixedStrNew(extraMissing, pluginName);
            }
        }
    }

    if (!skipMissingCheck && TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 1) && !TESDataHandler_CompareActivePluginsToSaved(g_Main_Init_ptr, (SavedArray*)extraMissing)) {
        sub_140626d80(pSaveLoadManager, extraMissing);
        res = false;
    }

    return res;
}
