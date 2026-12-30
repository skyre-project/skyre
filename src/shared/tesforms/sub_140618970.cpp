// name: BGSSaveLoadGame::LoadGame  // src: LE_MAP (?LoadGame@BGSSaveLoadGame@@IAE_NPAVBGSSaveLoadFile@@_N@Z, matched by unique string "Form '%s' (%08X) was saved with form type %s, bu...")
// sub_140618970: BGSSaveLoadGame::LoadGame(file a2, a3, a4, missing-plugin list a5, a6): read the plugin lists
// (sub_1406197d0), the 0x64-byte file location table, the form id array / visited worldspaces, then every change form
// header (0x28-byte records kept in the array at +0x318), revert the forms changed by the previous game
// (sub_140615690), load the global data tables and finally the data of every change form (vfunc +0x78).
// Alloc tag 0x5B for the whole function. Returns 1 when the game was loaded.
#include "types/BGSSaveLoadChangesMap.h"
#include "types/TESFaction.h"
#include "types/TESForm.h"
#include "types/NiFile.h"
#include "types/NiBinaryStream.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/BGSSaveLoadGame.h"
#include "types/MemoryManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <string.h>
#include "types/TESDataHandler.h"

namespace {
// Struct_140618970_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618970_rec_2 {
    unsigned char _pad_0[0x22];
    unsigned char formInfo[0x6];  // 22  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140618970_rec_2) == 0x28, "Struct_140618970_rec_2 layout");
}

namespace {
// Struct_140618970_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618970_a2 {
    unsigned char _pad_0[0xBB0];
    char* fileName;  // BB0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140618970_a2) == 0xBB8, "Struct_140618970_a2 layout");
}

namespace {
// Struct_140618970_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618970_rec {
    unsigned char _pad_0[0x10];
    unsigned long long form;           // 10  src: GUESS (medium)
    unsigned int flags;                 // 18  src: GUESS (medium)
    unsigned int currentFlags;                 // 1C  src: GUESS (medium)
    unsigned short loadFlags;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140618970_rec) == 0x28, "Struct_140618970_rec layout");
}

namespace {
// Struct_140618970_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618970_form {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESForm)
    unsigned char _pad_14[0x6];
    unsigned char now;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_140618970_form) == 0x1C, "Struct_140618970_form layout");
}

namespace {
// Struct_140618970_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618970_b {
    unsigned char _pad_0[0x8];
    unsigned long long buffer;           // 08  src: GUESS (low) (field of BGSLoadFormBuffer)
    void* bufferScrapHeap;                        // 10  src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned int bufferCapacity;                 // 18  src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned char _pad_1C[0x4];
    unsigned char bufferSize[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned int bufferPosition;                 // 24  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_140618970_b) == 0x28, "Struct_140618970_b layout");
}

namespace {
// Struct_140618970_recs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140618970_recs {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140618970_recs) == 0x18, "Struct_140618970_recs layout");
}

// Opaque_140618970_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140618970_a5;

// Opaque_140618970_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140618970_data;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417f63c0[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" void* DAT_1421a36f8;
extern "C" long long DAT_143223e60;
extern "C" char* DAT_14331f570;
extern "C" char* DAT_1420d68b0;
extern "C" long long* DAT_143242650;
extern "C" unsigned DAT_141a41400;
extern "C" unsigned DAT_141a41404;
extern "C" char DAT_142078210[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool TESDataHandler_IsFormIDCreated(void* a, unsigned key);  // 1401c3680
extern "C" char* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSConstructFormsInAllFilesMap_AddForm(char* self, char* form, int a3);  // 1401fb790
extern "C" unsigned* BGSChangeFlags_GetUnrevertibleChanges(unsigned* a1, unsigned a2, unsigned a3, int a4, bool a5);  // 140612e20
extern "C" void* BGSSaveLoadChangesMap_ctor(void* self);  // 140613000
extern "C" unsigned* BGSSaveLoadChangesMap_GetChangeFlags(char* self, unsigned* out, unsigned key);  // 140613330
extern "C" void BGSSaveLoadChangesMap_SetChangeFlags(char* self, unsigned key, unsigned a3);  // 1406136a0
extern "C" void BGSSaveLoadChangesMap_SetChanges(char* self, int key, void* a3);  // 1406137b0
extern "C" char BGSSaveLoadChangesMap_RemoveChanges(char* self, int key);  // 140613850
extern "C" void SaveGameWarning(const char* fmt, ...);  // 140614100
extern "C" int NiBinaryStream_Read(NiBinaryStream* self, char* a2, long long a3);  // 140614170
extern "C" char* BGSSaveLoadFormIDMap_ctor(char* self);  // 140614ae0
extern "C" long long BGSSaveLoadFormIDMap_dtor(char* self);  // 140614b40
extern "C" long long BGSSaveLoadFormIDMap_ClearMaps(char* self, unsigned char flag);  // 140614ca0
extern "C" long long BGSSaveLoadGame_LoadPluginList_14f40(char* self, BSSaveDataSystemUtilityFile* a2);  // 140614f40
extern "C" void BGSSaveLoadFormIDMap_Swap(char* lhs, char* rhs);  // 140615110
extern "C" void BGSSaveLoadGame_RevertCurrentChanges(char* self, char* newMap, char* a3);  // 140615690
extern "C" void BGSSaveLoadGame_InitForms(char* self, bool flag);  // 140615af0
extern "C" void BGSSaveLoadGame_ClearForm(void* self, char* apForm);  // 140617df0
extern "C" bool BGSSaveLoadGame_LoadPluginList_197d0(char* savedTables, char* a2, void* missingNormal, bool a4, void* a5);  // 1406197d0
extern "C" unsigned BGSSaveLoadGame_CheckInitialData(char* self, char* a2, char* a3, char* a4);  // 140619cd0
extern "C" bool BGSSaveLoadGame_HandleUnrevertibleChanges(long long a1, char** refHandle, unsigned changeFlags, bool allowReport);  // 14061a250
extern "C" void BGSSaveLoadGame_PerformQueuedInitPackageLocations(char* self);  // 14061a590
extern "C" void BGSSaveLoadGlobalData_LoadGlobalData_1c1a0(NiFile* a1, unsigned int a2);  // 14061c1a0
extern "C" void BGSSaveLoadGlobalData_InitGlobalDataRange(unsigned int a1, unsigned int a2);  // 14061c830
extern "C" void BGSSaveLoadGlobalData_FinishLoadGlobalData(unsigned int first, unsigned int last);  // 14061caa0
extern "C" void BGSSaveLoadGlobalData_RevertGlobalData_1ce50(unsigned char flag);  // 14061ce50
extern "C" char* BGSSaveLoadHistory_ctor(void* self);  // 14061f740
extern "C" long long BGSSaveLoadHistory_dtor(void* self);  // 14061f7c0
extern "C" void FreeArrayElements(void* arr, bool a2);  // 14061f8c0
extern "C" int BGSSaveLoadHistory_AddNote(void* self, const char* fmt, ...);  // 14061f980
extern "C" void BGSSaveLoadHistory_Load(void* self, char* src);  // 14061fc60
extern "C" unsigned int BGSSaveLoadHistory_AddHistory(void* self, void* apHistory);  // 14061fe80
extern "C" void BGSSaveLoadHistory_Swap(void* self, void* a2);  // 14061fef0
extern "C" long long sub_140621060(char* self, char* a2, unsigned flags);
extern "C" int BGSSaveLoadManager_GetVersionInfo(long long self, char* outBuf, unsigned int outSize);  // 140623470
extern "C" void BGSSaveLoadManager_StartLoadGame(long long self, unsigned int request);  // 140627680
extern "C" long long BGSSaveLoadReferencesMap_Clear(char* self);  // 140631870
extern "C" unsigned int BGSSaveLoadFormInfo_GetFormType(char* a);  // 140632d80
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" unsigned int BGSLoadFormData_LoadHeader(char* self, NiBinaryStream* a2);  // 1406373a0
extern "C" void BGSLoadFormData_SkipData(const void* self, NiFile* file, unsigned bytesRead);  // 140637460
extern "C" char* BGSLoadFormData_GetForm(char* self);  // 140637490
extern "C" void BGSLoadFormBuffer_LoadDataFromFile(char* self, NiBinaryStream* a2);  // 140637590
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void* self);  // 140637850
extern "C" void BGSUnloadedFormBuffer_Load(void** self, void* a2);  // 14063a8b0
extern "C" long long TaskQueueInterface_RunQueuedTasks(long long* self);  // 140667130
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char TESDataHandler_CompareActivePluginsToSaved(void* a1, void* saved);  // 140a69c40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void ScrapHeap_Deallocate(void* heap, unsigned long long p);  // 140cdfc60
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void IOManager_Pause(char* self);  // 140fc7090
extern "C" void ShadowSceneNode_ProcessQueuedRemovals(char* self, void* light);  // 14150dbf0
extern "C" int BGSSaveLoadManager_GetFullFileName(void* self, const char* apFileName, char* apFullFileName);  // 14159aa60
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() { *slot = old; }
};
struct Log {  // retail 0x18 bytes (rsp+0xe0, rsp+0xf8)
    char b[0x18];
    __forceinline Log() { BGSSaveLoadHistory_ctor(b); }
    __forceinline ~Log() { BGSSaveLoadHistory_dtor(b); }
};
// BSTArray<BSFixedString> of the plugin names that are not installed (retail rsp+0x60: data, capacity; size +0x10)
struct StrArray {
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline StrArray() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~StrArray() {
        char** p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                unsigned long long k = n;
                do {
                    BSFixedString_Release(p);
                    ++p;
                } while (--k);
            }
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct Tables {  // retail rsp+0x190, 0x70 bytes
    char b[0x70];
    __forceinline Tables() { BGSSaveLoadFormIDMap_ctor(b); }
    __forceinline ~Tables() { BGSSaveLoadFormIDMap_dtor(b); }
};
// BGSLoadFormBuffer on the stack (retail rsp+0x80 .. rsp+0xd0): scrap data +8, heap +0x10, size +0x18, +0x20, the
// change-form record copy at +0x28
struct alignas(8) FormBuf {
    char b[0x50];
    __forceinline FormBuf() {
        BGSLoadGameBuffer_ctor(b);
        BGSLoadFormData_ctor(b + 0x28);
        *(void**)b = vtbl_1417f63c0;
    }
    __forceinline ~FormBuf() { BGSLoadGameBuffer_dtor(b); }
};
struct Functor {
    void** vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
__forceinline void Seek(char* file, unsigned pos, unsigned how) {
    (*(void (**)(char*, unsigned, unsigned))(*(char**)file + 0x30))(file, pos, how);
}
__forceinline const char* TypeName(unsigned t) { return *(const char**)(formEnumString + 0x18ULL * t + 8); }
}  // namespace

extern "C" unsigned char sub_140618970(BGSSaveLoadGame* saveGame /* src: GUESS (low) */, BSSaveDataSystemUtilityFile* saveFile /* src: GUESS (low) */, bool allowFailure /* src: GUESS (low) */, unsigned startFlags /* src: GUESS (low) */, Opaque_140618970_a5* pluginInfo /* src: GUESS (low) */, bool skipPluginCheck /* src: GUESS (low) */) {
    TagScope tag(0x5b);
    Log log1;
    char* logs = (char*)&saveGame->history;
    BGSSaveLoadHistory_Swap(logs, log1.b);
    char name[0x110];  // retail rsp+0x200
    char path[0x150];  // retail rsp+0x310
    {
        const char* n = ((Struct_140618970_a2*)saveFile)->fileName;
        if (!n) n = "";
        BGSSaveLoadManager_GetFullFileName(BSWin32SaveDataSystemUtility::GetSingleton(), n, name);
    }
    BGSSaveLoadManager_GetVersionInfo(pSaveLoadManager, path, 0x104);
    BGSSaveLoadHistory_AddNote(logs, "***Loading game: %s (%s)", name, path);
    char* state = (char*)&saveGame->currentMinorVersion;
    NiBinaryStream_Read(saveFile, state, 1);
    saveGame->hasPluginMismatch = 0;
    StrArray missing;
    {
        bool ok = BGSSaveLoadGame_LoadPluginList_197d0((char*)saveGame, (char*)saveFile, pluginInfo, skipPluginCheck, &missing);
        bool fail;
        if (!ok && !allowFailure) {
            fail = true;
        } else {
            FreeArrayElements(log1.b, true);
            if (skipPluginCheck) {
                fail = false;
            } else {
                unsigned char r = TESDataHandler_CompareActivePluginsToSaved(g_Main_Init_ptr, &missing);
                saveGame->hasPluginMismatch = (r == 0);
                fail = r == 0;
            }
        }
        if (fail) {
            BGSSaveLoadHistory_Swap(logs, log1.b);
            *state = 0xff;
            return 0;
        }
    }
    BGSSaveLoadManager_StartLoadGame(pSaveLoadManager, startFlags);
    IOManager_Pause(pIOManager);
    BGSSaveLoadReferencesMap_Clear((char*)&saveGame->references);
    saveGame->globalFlags |= 2;
    unsigned hdr[0x64 / 4];  // file location table: offsets [0] [3] [4] [10], counts [6] [7] [8] [9]
    memset(hdr, 0, 0x64);
    {
        union {
            unsigned d;
            unsigned long long q;
        } one;  // retail: the home slot rbp+0x360
        one.d = 1;
        unsigned n = (((unsigned int (*)(char*, void*, unsigned int, void*, unsigned int))saveFile->_readFn))((char*)saveFile, hdr, 0x64, &one, 1);
        saveFile->_absoluteCurrentPos += n;
    }
    unsigned here = saveFile->auxTrueFilePos;
    if (here == 0xffffffff) here = saveFile->trueFilePos;
    Seek((char*)saveFile, hdr[0], kInt32_0);
    Tables tables;
    BGSSaveLoadFormIDMap_Swap(tables.b, (char*)&saveGame->formIDMap);
    BGSSaveLoadGame_LoadPluginList_14f40((char*)&saveGame->formIDMap, saveFile);
    BGSSaveLoadGame_LoadPluginList_14f40((char*)&saveGame->worldspaceFormIDMap, saveFile);
    Log log2;
    BGSSaveLoadHistory_Swap(logs, log2.b);
    BGSSaveLoadHistory_Load(logs, (char*)saveFile);
    BGSSaveLoadHistory_AddHistory(logs, log2.b);
    FreeArrayElements(log2.b, true);
    Seek((char*)saveFile, here, kInt32_0);
    saveGame->oldChangesMap = saveGame->changesMap;
    {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
        if (p) p = BGSSaveLoadChangesMap_ctor(p);
        saveGame->changesMap = (BGSSaveLoadChangesMap*)p;
    }
    BGSSaveLoadGlobalData_RevertGlobalData_1ce50(0);
    *((char*)&g_pTESDataHandler->dontRemoveIDs) = 1;
    BGSSaveLoadGlobalData_LoadGlobalData_1c1a0(saveFile, hdr[6]);
    Seek((char*)saveFile, hdr[4], kInt32_0);
    BGSSaveLoadChangesMap* newMap = saveGame->changesMap;
    saveGame->changesMap = saveGame->oldChangesMap;
    saveGame->oldChangesMap = 0;
    Struct_140618970_recs* recs = (Struct_140618970_recs*)&saveGame->loadFormData;  // BSTArray<record*>: data +0, capacity +8, size +0x10
    if (recs->entries) recs->count = 0;
    {
        Functor f(((char*)recs));
        BSTArrayBase_SetAllocSize(&recs->count, &f, recs->capacity, hdr[9], 8);
    }
    saveGame->globalFlags |= 1;
    FormBuf buf;
    for (unsigned i = 0; i < hdr[9]; ++i) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140618970_rec* rec = (Struct_140618970_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        if (rec) rec = (Struct_140618970_rec*)BGSLoadFormData_ctor((char*)rec);
        BGSLoadFormData_LoadHeader((char*)rec, saveFile);
        unsigned type = BGSSaveLoadFormInfo_GetFormType((char*)((Struct_140618970_rec_2*)rec)->formInfo);
        unsigned id = *(unsigned*)rec;
        bool skip = false;
        if (!id) {
            BGSLoadFormData_SkipData(rec, saveFile, 0);
            skip = true;
        } else {
            unsigned flags = rec->flags;
            union {
                unsigned d;
                unsigned long long q;
            } cur;  // retail: the home slot rbp+0x360
            unsigned prev;
            BGSSaveLoadChangesMap_GetChangeFlags((char*)saveGame->changesMap, &cur.d, id);
            BGSSaveLoadChangesMap_GetChangeFlags((char*)newMap, &prev, id);
            if (prev) {
                cur.d |= prev;
                BGSSaveLoadChangesMap_RemoveChanges((char*)newMap, id);
            }
            BGSSaveLoadChangesMap_SetChangeFlags((char*)newMap, id, flags);
            rec->currentFlags = cur.d;
            *(char**)&rec->form = TESForm_GetFormByNumericID(id);
            unsigned n = BGSSaveLoadGame_CheckInitialData((char*)saveGame, (char*)saveFile, (char*)rec, tables.b);
            BGSLoadFormData_SkipData(rec, saveFile, n);
            Struct_140618970_form* form = (Struct_140618970_form*)BGSLoadFormData_GetForm((char*)rec);
            TESFaction* pform /* name src: FO4_PDB */ = (TESFaction*)form;  // retail rsp+0x38
            cur.d = rec->currentFlags;
            bool drop = true;  // remove the id from the current map
            if (form) {
                if (form->now == type) {
                    memcpy(buf.b + 0x28, rec, 0x28);
                    ((Struct_140618970_b*)buf.b)->bufferPosition = 0;
                    ((TESForm*)form)->Revert((BGSLoadFormBuffer*)buf.b);
                    unsigned iunrevertibleChanges /* name src: FO4_PDB */;
                    BGSChangeFlags_GetUnrevertibleChanges(&iunrevertibleChanges, cur.d, flags, type, true);
                    if (iunrevertibleChanges && !BGSSaveLoadGame_HandleUnrevertibleChanges((long long)saveGame, (char**)&pform, iunrevertibleChanges, false)) {
                        BGSConstructFormsInAllFilesMap_AddForm((char*)&saveGame->reconstructFormsMap, (char*)pform, 0);
                        rec->loadFlags |= 8;
                    }
                } else if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) {
                    form->formFlags &= 0xffdfffff;
                    BGSSaveLoadGame_ClearForm(saveGame, (char*)form);
                    rec->form = 0;
                    rec->currentFlags = 0;
                } else {
                    const char* nowName = TypeName(form->now);
                    const char* savedName = type < 0x8a ? TypeName(type) : "";
                    const char* edid = ((TESForm*)form)->GetFormEditorID();
                    SaveGameWarning(
                        "Form '%s' (%08X) was saved with form type %s, but currently has form type %s.  Its loading will be skipped.",
                        edid, id, savedName, nowName);
                    drop = false;
                    skip = true;
                }
            }
            if (drop) BGSSaveLoadChangesMap_RemoveChanges((char*)saveGame->changesMap, id);
        }
        if (skip) rec->loadFlags |= 1;
        Functor f(((char*)recs));
        unsigned idx = BSTArrayBase_AddUninitialized(&recs->count, &f, recs->capacity, 8);
        if (idx != 0xffffffff) ((char**)recs->entries)[idx] = (char*)rec;
    }
    BGSSaveLoadGame_RevertCurrentChanges((char*)saveGame, (char*)newMap, tables.b);
    BGSSaveLoadFormIDMap_ClearMaps(tables.b, 1);
    ShadowSceneNode_ProcessQueuedRemovals(g_pMainShadowSceneNode, nullptr);
    TaskQueueInterface_RunQueuedTasks(TaskQueueInterface_pInstance);
    Seek((char*)saveFile, hdr[3], kInt32_0);
    BGSSaveLoadGlobalData_LoadGlobalData_1c1a0(saveFile, hdr[7]);
    *((char*)&g_pTESDataHandler->dontRemoveIDs) = 0;
    BGSSaveLoadGame_PerformQueuedInitPackageLocations((char*)saveGame);
    for (unsigned k = 0; k < saveGame->loadFormData.size; ++k) {
        Struct_140618970_rec* rec = (Struct_140618970_rec*)((char**)saveGame->loadFormData.data)[k];
        bool freeIt = false;
        if (*(unsigned char*)&rec->loadFlags & 1) {
            BGSSaveLoadChangesMap_RemoveChanges((char*)saveGame->changesMap, *(unsigned*)rec);
            BGSLoadFormData_LoadHeader((char*)rec, saveFile);
            freeIt = true;
        } else {
            unsigned id = *(unsigned*)rec;
            Struct_140618970_form* form = (Struct_140618970_form*)BGSLoadFormData_GetForm((char*)rec);
            if (form) {
                BGSLoadFormData_LoadHeader((char*)rec, saveFile);
                unsigned t = BGSSaveLoadFormInfo_GetFormType((char*)((Struct_140618970_rec_2*)rec)->formInfo);
                unsigned now = form->now;
                if (now != t) {
                    const char* nowName = TypeName(now);
                    const char* savedName = t < 0x8a ? TypeName(t) : "";
                    const char* edid = ((TESForm*)form)->GetFormEditorID();
                    SaveGameWarning(
                        "Form '%s' (%08X) was saved with form type %s, but currently has form type %s.  Its loading will be skipped.",
                        edid, id, savedName, nowName);
                    BGSSaveLoadChangesMap_RemoveChanges((char*)saveGame->changesMap, *(unsigned*)rec);
                    freeIt = true;
                } else {
                    memcpy(buf.b + 0x28, rec, 0x28);
                    ((Struct_140618970_b*)buf.b)->bufferPosition = 0;
                    BGSLoadFormBuffer_LoadDataFromFile(buf.b, saveFile);
                    sub_140621060(buf.b, (char*)form, rec->flags);
                    if (BGSLoadFormData_GetForm(buf.b + 0x28)) {
                        form->formFlags |= 0x200000;
                        ((TESForm*)form)->LoadGame((BGSLoadFormBuffer*)buf.b);
                    } else {
                        rec->form = 0;
                    }
                }
            } else {
                Opaque_140618970_data* data = nullptr;
                BGSUnloadedFormBuffer_Load((void**)&data, saveFile);
                struct {
                    unsigned flags;
                    unsigned pad;
                    void* data;
                } val;  // retail rsp+0x48 / rsp+0x50
                val.flags = rec->flags;
                val.data = data;
                BGSSaveLoadChangesMap_SetChanges((char*)saveGame->changesMap, id, &val);
            }
        }
        if (freeIt) {
            BGSLoadFormData_SkipData(rec, saveFile, 0);
            operator_delete_sized(rec, 0x28);
            ((char**)saveGame->loadFormData.data)[k] = 0;
        }
    }
    if (((Struct_140618970_b*)buf.b)->buffer) {
        ScrapHeap_Deallocate(((Struct_140618970_b*)buf.b)->bufferScrapHeap, ((Struct_140618970_b*)buf.b)->buffer);
        ((Struct_140618970_b*)buf.b)->buffer = 0;
        ((Struct_140618970_b*)buf.b)->bufferScrapHeap = nullptr;
        ((Struct_140618970_b*)buf.b)->bufferCapacity = 0;
    }
    *(unsigned long long*)((Struct_140618970_b*)buf.b)->bufferSize = 0;
    Seek((char*)saveFile, hdr[10], kInt32_1);
    BGSSaveLoadGlobalData_InitGlobalDataRange(0, 9);
    BGSSaveLoadGlobalData_InitGlobalDataRange(0x64, 0x73);
    BGSSaveLoadGame_InitForms((char*)saveGame, true);
    BGSSaveLoadGlobalData_FinishLoadGlobalData(0, 9);
    BGSSaveLoadGlobalData_FinishLoadGlobalData(0x64, 0x73);
    BGSSaveLoadGlobalData_LoadGlobalData_1c1a0(saveFile, hdr[8]);
    BGSSaveLoadGlobalData_FinishLoadGlobalData(0x3e8, 0x3ee);
    saveGame->currentMinorVersion = 0xff;
    BGSSaveLoadHistory_AddNote(logs, "---Finished loading game: %s", name);
    saveGame->globalFlags &= 0xfffffffc;
    return 1;
}
