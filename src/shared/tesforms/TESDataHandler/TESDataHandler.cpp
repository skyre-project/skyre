// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
#include "types/TESTopicInfo.h"
#include "types/TESObjectREFR.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/Struct_1401c0c70.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectCELL.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "types/BGSLocalizedStrings.h"
#include "global_names.h"  // global names
#include "types/BGSGrassManager.h"
#include "types/BGSSaveLoadGame.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectLAND.h"
#include "types/TESWorldSpace.h"

namespace {
// Struct_1401bdd00_item: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401bdd00_item {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x104];         // 58
    signed char unk15C;                 // 15C
    unsigned char unk15D[0x8];          // 15D
};
static_assert(sizeof(Struct_1401bdd00_item) == 0x165, "Struct_1401bdd00_item layout");
}

namespace {
// Struct_1401bdd00_skyrimPlugin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401bdd00_skyrimPlugin {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401bdd00_skyrimPlugin) == 0x60, "Struct_1401bdd00_skyrimPlugin layout");
}

namespace {
// Struct_1401bdb30_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bdb30_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401bdb30_data_el) == 0x8, "Struct_1401bdb30_data_el layout");
}

namespace {
// Struct_1401c0c70_grp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c0c70_grp {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1401c0c70_grp) == 0x10, "Struct_1401c0c70_grp layout");
}
struct BGSSaveLoadGame;
struct TESTopicInfo;

// Opaque_1401ba6c0_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba6c0_callback;

// Opaque_1401ba6c0_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba6c0_pos;

namespace {
struct Struct_1401c0c70_entry;
}

namespace {
// Struct_1401c0c70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c0c70_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_1401c0c70_entry* unk08;  // 08
};
static_assert(sizeof(Struct_1401c0c70_entry) == 0x10, "Struct_1401c0c70_entry layout");
}
// Opaque_1401c9200_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9200_arg;

// Opaque_1401bdd00_updatePlugin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401bdd00_updatePlugin;

namespace {
// Struct_1401c0c10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c0c10_node {
    void* unk00;                        // 00
    Struct_1401c0c10_node* unk08;       // 08
};
static_assert(sizeof(Struct_1401c0c10_node) == 0x10, "Struct_1401c0c10_node layout");
}
extern "C" void TESWorldSpace_EnumReferencesCloseToPoint(char* ws, void* pos, float r1, void* pos2, float r2, void* cb, void* ud);  // 140312810
using namespace h11;
extern "C" void BSFile_ctor_be730(void* file, const char* name, int a, int bufsz, int b);  // 140ebe730
extern "C" char BSFile_Open(Q a0, Q a1, Q a2);  // 140ebece0
extern "C" int BSFile_GetLine(Q a0, Q a1, Q a2, Q a3);  // 140ebf590
extern "C" long long TESForm_GetFormByEditorID(Q a0);  // 1401e5a30
extern "C" unsigned long long BSFile_Close_bebb0(Q a0);  // 140ebebb0
extern "C" void BSFile_Close_beb50(void* file);  // 140ebeb50
extern "C" char TESFile_GetOptimizedFile(Q a0);  // 1401ce4c0
extern "C" char TESWorldSpace_GetExtCellDataFromFileByEditorID(Q a0, Q a1, Q a2, Q a3);  // 14030d450
extern "C" char TESFile_IsCompiledFile(Q a0);  // 1401cc700
extern "C" int TESFile_FindExteriorCellByEditorID(Q a0, Q a1 = 0);  // 1401c6c20
namespace {
// Line-oriented text file: object with a destructor, kept in a 384-byte buffer.
struct TextFile {
    char buf[384];
    TextFile(const char* name, int a, int bufsz, int b) { BSFile_ctor_be730(buf, name, a, bufsz, b); }
    ~TextFile() { BSFile_Close_beb50(buf); }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned);  // 1401e5860
extern "C" char BGSSaveLoadGame_IsFormIDInUse(void*, unsigned);  // 140618130
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" volatile unsigned DAT_1421a36c0;
extern "C" volatile long DAT_1421a36c4;
extern "C" char vtbl_1417e16e8[];
extern "C" char TESFile_TestRecordFlagsBit9(long long obj);  // 1401ce420
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned cap, int elem);  // 140ce0a20
extern "C" void TESFile_SetCompileIndex(TESFile* obj, unsigned char marker);  // 1401cc6c0
namespace {
struct HeapFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESDataHandler_SortFileListByParentage(long long param_1);  // 1401be500
extern "C" void TESDataHandler_MoveFileAfterFileInFileList(long long param_1, long long* param_2, long long* param_3);  // 1401be770
extern "C" unsigned char TESDataHandler_SortAndLoadPluginsFromPluginsFile(long long param_1, char param_2);  // 1401bfa80
extern "C" void BSTEventSource_TESDataHandlerPostBuildFileListEvent_Notify(void* param_1, void* param_2);  // 1401c81a0
extern "C" void ClearSinglyLinkedList_c9200(uint64_t* list, void* del, Opaque_1401c9200_arg* arg);
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void TESFile_dtor(char* self) noexcept;  // 1401c9d00
extern "C" char TESFile_CloseTES(char* self, char force);  // 1401cac40
extern "C" unsigned TESFile_LoadTESInfo(char* self, char* parent);  // 1401caf90
extern "C" bool TESFile_GenIndexTable(char* self, long long* loaded, void* a3);  // 1401cbaf0
extern "C" unsigned int TESFile_SetChecked(char* a, char b);  // 1401ce4e0
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool a5, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" void* sub_1415999d0(void);
extern "C" char DAT_141a42cf8;
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a36d8;
namespace {

struct TagScope_1401bdd00 {
    unsigned* p;
    unsigned old;
    __forceinline explicit TagScope_1401bdd00(unsigned tag) noexcept {
        unsigned* slot = &core1_tlsAllocTag;
        p = slot;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1401bdd00() noexcept {
        *p = old;
    }
};

struct ListNode {
    char* item;
    ListNode* next;

    __forceinline ~ListNode() {
        next = nullptr;
        ClearSinglyLinkedList_c9200(reinterpret_cast<uint64_t*>(this), nullptr, nullptr);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct FileCheck {
    unsigned flags[4];
    __forceinline FileCheck(char* path) {
        BSSystemFile_ctor_bfd70(flags, path, nullptr, nullptr, false, nullptr);
    }
    __forceinline ~FileCheck() {
        BSSystemFile_dtor(flags);
    }
};

struct DataPathBuf {
    char buf[0x108];
    const char* str;
    unsigned len;
};

}
typedef uint64_t u64;
typedef long long longlong;
typedef uint64_t undefined8;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" undefined8 TESDataHandler_ConstructObject(longlong param_1, TESFile* param_2, char param_3, longlong* param_4, char param_5);  // 1401c1050
extern "C" void LoadInStartsEnabledQuestsForFile(char* self, void* a2, void* a3, void* a4);  // 1401c7ea0
extern "C" char TESDataHandler_InsertEditorID(char* self, const char* name, u64 value);  // 1401c94c0
extern "C" bool TESFile_NextGroup(TESFile* self);  // 1401ccee0
extern "C" bool TESFile_GetMaster(char* a);  // 1401ce3e0
extern "C" bool TESFile_QDelocalized(char* a);  // 1401ce650
extern "C" bool ReturnTrue_cfef0(char* self, unsigned int a2, unsigned int a3);  // 1401cfef0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void TESObjectCELL_SetTempDataOffset(char* p1, TESFile* p2, unsigned int v);  // 1402c3c00
extern "C" long long TESWorldSpace_AdjustCellOffsets(char* a1, char* a2, int a3);  // 14030cef0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned int DAT_142077e7c;
extern "C" char* DAT_142077e88;
extern "C" char* DAT_142077e98;
extern "C" char* DAT_1421a3670;
extern "C" char* DAT_1421a3678;
extern "C" TESTopicInfo* DAT_1421a3680;
extern "C" int DAT_1421a36bc;
extern "C" int DAT_1421a36c8;
extern "C" char* DAT_1421a3c60;
extern "C" char DAT_1421a3ca0[];
extern "C" char* DAT_1431e0a00;
namespace {
struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~SpinLockGuard() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
struct TESObjectCELL;
struct BGSGrassManager;
struct ProcessLists;
struct hkReferencedObject;
extern "C" __declspec(thread) unsigned boot_tls670;
extern "C" bool DAT_14331f56c;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" BGSGrassManager* DAT_1421a05f8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void ProcessLists_RemoveTempEffectsForCell(ProcessLists* self, TESObjectCELL* cell);
extern "C" void ProcessLists_CleanUpHandleListsAndMaps(ProcessLists* self);
extern "C" void sub_1402be380(TESObjectCELL* cell);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);
extern "C" void TESObjectCELL_SetLowestProcessToMiddleLow(TESObjectCELL* cell, bool addsOne);
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* self);
extern "C" void TESObjectCELL_ChangeProcessLevel(TESObjectCELL* cell, unsigned char unk2, unsigned char unk3);
extern "C" void TESWorldSpace_UnLoadCell(TESWorldSpace* self, TESObjectCELL* cell);
// 14030d360: takes the cell out of the world space's list
namespace {
constexpr unsigned kCellTag = 0x6A;  // allocation tag
constexpr unsigned kDeleted = 0x20;  // TESForm::formFlags
constexpr unsigned kUnkFormFlag = 0x2000;
constexpr unsigned kInterior = 0x1;  // TESObjectCELL::cellFlags
constexpr unsigned kLoadsGame = 0x2;  // BGSSaveLoadGame::globalFlags
constexpr unsigned kNoChanges = 0x1;  // this thread's changes of objects are not for the saved game
}
// namespace
static __forceinline bool IsLoadingGame() { return pSaveLoadGame->globalFlags & kLoadsGame; }
static __forceinline bool HasLand(const TESObjectCELL* cell) {
    return !(cell->cellFlags & kInterior) && !(cell->formFlags & kUnkFormFlag);
}
template <class Array>
static __forceinline void FreeArray(Array* array) {
    if (array->data) {
        BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
static __forceinline void ReleaseWater(TESObjectCELL* cell) {
    auto* objects = (hkReferencedObject**)cell->waterObjects.data;
    if (!objects)
        return;
    for (unsigned i = 0, count = cell->waterObjects.size; i < count; ++i) {
        if (objects[i])
            hkReferencedObject_RemoveReference(objects[i]);
        objects[i] = nullptr;
    }
    FreeArray(&cell->waterObjects);
}
static __forceinline void Unload(TESObjectCELL* cell) {
    cell->Detach(true);
    ProcessLists_RemoveTempEffectsForCell(ProcessLists_pInstance, cell);
    ProcessLists_CleanUpHandleListsAndMaps(ProcessLists_pInstance);
    cell->cellState = 1;
    sub_1402be380(cell);
    if (HasLand(cell))
        cell->GetLand()->UnLoadVertices();
    cell->ClearReference3D();
    FreeArray(&cell->autoWater);
    ReleaseWater(cell);
    FreeArray(&cell->waterfallObjects);
    cell->UnLoadAllTempData();
    while (cell->GetLowestProcessMiddleLow())
        TESObjectCELL_SetLowestProcessToMiddleLow(cell, false);
    if (!g_pTESDataHandler->clearingData)
        TESObjectCELL_ChangeProcessLevel(cell, !PlayerCharacter_IsSleepingorResting(g_pPlayer), false);
    cell->Clear3D();
    cell->autoWaterLoaded = 0;
    BGSGrassManager_pInstance->RemoveCellGrass(cell);
    if (HasLand(cell))
        TESWorldSpace_UnLoadCell(cell->worldSpace, cell);
}

// sub_1401ba6c0  name: TESDataHandler::EnumReferencesCloseToPoint  // src: LE_MAP (?EnumReferencesCloseToPoint@TESDataHandler@@QAEXPAVTESObjectCELL@@ABVNiPoint3@@M1MP6A_NPAVTESObjectREFR@@J@ZJ@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 7.4)
// sub_1401ba6c0: guarded dispatch. If obj (a2) and a7 are non-null: if obj flag bit0 (+0x40) is set forward to
// sub_1402c2e60(obj, ...), else forward to sub_140312810([obj+0x128], ...) when that is non-null.
// Parameters (Win64): a1 unused, a2 obj, a3 ptr, a4 float, a5 ptr, a6 float, a7 ptr, a8 ptr.
unsigned char TESDataHandler::EnumReferencesCloseToPoint(TESObjectCELL* obj /* src: GUESS (medium) */, Opaque_1401ba6c0_pos* pos /* src: GUESS (low) */, float radius /* src: GUESS (low) */, Opaque_1401ba6c0_pos* pos2 /* src: GUESS (low) */, float radius2 /* src: GUESS (low) */, Opaque_1401ba6c0_callback* callback /* src: GUESS (low) */, TESObjectREFR* userData /* src: GUESS (low) */) {
    SKD_FN(1401ba6c0);
    if (obj && callback) {
        // flag bit0 selects the direct path; the byte read is kept as-is
        if (*(unsigned char*)&obj->cellFlags & 1)
            return obj->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, callback, userData);
        LOADED_CELL_DATA* loadedData = (LOADED_CELL_DATA*)obj->worldSpace;
        if (loadedData)
            TESWorldSpace_EnumReferencesCloseToPoint((char*)loadedData, pos, radius, pos2, radius2, callback, userData);
    }
    return 0;
}

namespace {

constexpr unsigned kCellInfoTag = 100;  // allocation tag
constexpr int kWorldSpaceForms = 0x47;  // FormType::kWorldSpace

// What sub_1401c6c20 looks for and where it writes the result.
struct CellSearch {
    long long* worldSpace;
    char** name;
    int* x;
    int* y;
};

// Cuts the text at the next tab and returns what comes after it.
__forceinline char* CutAtTab(char* text) {
    char* tab = strchr(text, '\t');
    if (!tab)
        return nullptr;
    *tab = '\0';
    return tab + 1;
}

// Looks into COCInfo.dat, if there is one: a line for each cell with its name, world space and place. False if there is no file.
__forceinline bool SearchInfoFile(const char* name, long long* worldSpace, int* x, int* y) {
    constexpr unsigned kMaxLine = 1024;
    TextFile file("COCInfo.dat", 0, 0x2800, 0);
    if (!BSFile_Open(file.buf, 0, 0))
        return false;
    char line[kMaxLine];
    while (!*worldSpace && BSFile_GetLine(file.buf, line, kMaxLine, '\n')) {
        char* worldSpaceName = CutAtTab(line);
        char* xText = CutAtTab(worldSpaceName);
        char* yText = CutAtTab(xText);
        if (_stricmp(line, name) != 0)
            continue;
        auto* form = (TESForm*)TESForm_GetFormByEditorID(worldSpaceName);
        if (form && form->formType == kWorldSpaceForms) {
            *worldSpace = (long long)form;
            *x = atoi(xText);
            *y = atoi(yText);
        }
    }
    BSFile_Close_bebb0(file.buf);
    return true;
}

// sub_1401ce4c0 tells whether a file was optimised.
__forceinline bool HasOptimizedFile(const clib::BSTArray<TESFile*>& files) {
    for (unsigned i = 0; i < files.size; ++i) {
        if (TESFile_GetOptimizedFile(files.items[i]))
            return true;
    }
    return false;
}

// All world spaces are asked until one knows the name.
__forceinline void SearchWorldSpaces(const TESDataHandler* self, char* name, long long* worldSpace, int* x, int* y) {
    const auto& worldSpaces = self->formArrays[kWorldSpaceForms];
    for (unsigned i = 0; i < worldSpaces.size; ++i) {
        TESForm* candidate = worldSpaces.items[i];
        if (TESWorldSpace_GetExtCellDataFromFileByEditorID(candidate, name, x, y)) {
            *worldSpace = (long long)candidate;
            if (candidate)
                return;
        }
    }
}

// Reads through the files that are loaded, the one being edited last.
__forceinline void SearchFiles(const TESDataHandler* self, CellSearch* search) {
    constexpr int kContinue = 1;
    int state = kContinue;
    for (auto* node = &self->files; node && (node->next || node->item); node = node->next) {
        if (state != kContinue)
            return;
        TESFile* file = node->item;
        if (TESFile_IsCompiledFile(file) && file != self->activeFile)
            state = TESFile_FindExteriorCellByEditorID(search, file);
    }
    if (state == kContinue && self->activeFile)
        TESFile_FindExteriorCellByEditorID(search, self->activeFile);
}

}  // namespace

// sub_1401bb0c0  name: TESDataHandler::GetExtCellDataFromFileByEditorID  // src: COMMONLIB (CommonLibSSE-po3)
// Finds an exterior cell by its name, for the console command coc: returns its world space, or 0, and its place in there.
long long TESDataHandler::GetExtCellDataFromFileByEditorID(char* editorID /* src: GUESS (high) */, int* cellX /* src: GUESS (medium) */, int* cellY /* src: GUESS (medium) */) {
    SKD_FN(1401bb0c0);
    TagScope tag(kCellInfoTag);
    s64 worldSpace = 0;
    if (SearchInfoFile(editorID, &worldSpace, cellX, cellY))
        return worldSpace;
    *cellX = 0;
    *cellY = 0;
    if (!editorID || !*editorID)
        return worldSpace;
    if (HasOptimizedFile(compiledFileCollection.files) || HasOptimizedFile(compiledFileCollection.smallFiles)) {
        SearchWorldSpaces(this, editorID, &worldSpace, cellX, cellY);
    } else {
        CellSearch search = {&worldSpace, &editorID, cellX, cellY};
        SearchFiles(this, &search);
    }
    return worldSpace;
}

// sub_1401bda30  name: TESDataHandler::GetNextID  // src: COMMONLIB (CommonLibSSE-po3)
// allocate next free handle id at +0xd50 under recursive lock at 1421a36c0
int TESDataHandler::GetNextID() {
    SKD_FN(1401bda30);
    BSRecursiveLock_Lock((void*)&g_TESDataHandler_GetNextID_lock, 0);
    unsigned u = this->nextID;
    int old;
    for (;;) {
        bool b;
        if (TESForm_GetFormByNumericID(u) != 0)
            b = true;
        else
            b = BGSSaveLoadGame_IsFormIDInUse(pSaveLoadGame, u) != 0;
        old = this->nextID;
        u = old + 1;
        this->nextID = u;
        if (!b) break;
        if ((u & 0xffffff) > 0x3ffffe) {
            u = (u & 0xff000000) + 0x800;
            this->nextID = u;
        }
    }
    if ((u & 0xffffff) > 0x3ffffe) this->nextID = (u & 0xff000000) + 0x800;
    _mm_lfence();
    if (g_TESDataHandler_GetNextID_lock == GetCurrentThreadId()) {
        if (g_TESDataHandler_GetNextID_int == 1) {
            g_TESDataHandler_GetNextID_lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_TESDataHandler_GetNextID_int, 0, 1);
            return old;
        }
        _InterlockedDecrement(&g_TESDataHandler_GetNextID_int);
    }
    return old;
}

// sub_1401bdb30  name: ProcessLists::RegisterObject  // src: GUESS (confidence: low) (dedupes against two arrays at manager+0xd70/0xd88, appends via ReserveSlot, stores index on object)
// sub_1401bdb30 -- register an object with the manager's two tracking lists.  Does nothing
// if it is already in either; otherwise appends it to the first list (index stored back on
// the object, marker 0) or, for objects the classifier says are "special", to the second
// list (index stored at +0x47a, marker 0xfe).
void TESDataHandler::RegisterObject(TESFile* obj /* src: GUESS (high) */) {
    SKD_FN(1401bdb30);
    SinkArr* normalList = (SinkArr*)&this->compiledFileCollection;  // src: GUESS (medium)
    SinkArr* specialList = (SinkArr*)&this->compiledFileCollection.smallFiles.data;  // src: GUESS (medium)
    if (IndexOf(*normalList, obj) != -1) return;
    if (IndexOf(*specialList, obj) != -1) return;

    char special = TESFile_TestRecordFlagsBit9((longlong)obj);  // src: GUESS (medium)
    HeapFunctor f = {vtbl_1417e16e8, 0};  // src: GUESS (low) (allocator functor passed to ReserveSlot)
    if (special == 0) {
        f.arr = normalList;
        uint idx = BSTArrayBase_AddUninitialized(&normalList->size, &f, this->compiledFileCollection.files.capacity, 8);  // src: GUESS (medium)
        if (idx != 0xffffffff)
            *(longlong*)((Struct_1401bdb30_data_el*)normalList->data)[(ulonglong)idx].unk00 = (longlong)obj;
        TESFile_SetCompileIndex(obj, idx);
        obj->smallFileCompileIndex = 0;  // marker 0: index not stored on the object
    } else {
        f.arr = specialList;
        uint idx = BSTArrayBase_AddUninitialized(&specialList->size, &f, this->compiledFileCollection.smallFiles.capacity, 8);  // src: GUESS (medium)
        if (idx != 0xffffffff)
            *(longlong*)((Struct_1401bdb30_data_el*)specialList->data)[(ulonglong)idx].unk00 = (longlong)obj;
        TESFile_SetCompileIndex(obj, 0xfe);  // marker 0xfe: special list
        obj->smallFileCompileIndex = (short)idx;
    }
}

// sub_1401bdd00  name: TESDataHandler::BuildFileList  // src: LE_MAP (?BuildFileList@TESDataHandler@@QAE_NPAD@Z, matched by unique string "update.esm")
// sub_1401bdd00 -- reload plugin list, normalize paths, prune missing files, and rebuild load order
char TESDataHandler::BuildFileList(const char* pdirectory /* name src: FO4_PDB */) {
    SKD_FN(1401bdd00);
    TagScope_1401bdd00 tagScope(0x64);

    char normPath[272];  // src: GUESS (high)
    char* dst = normPath;
    char c = *pdirectory;
    for (const char* s = pdirectory + 1; c; ++s) {
        if (c == '\\' || c == '/')
            c = kInt8_92;
        *dst++ = c;
        c = *s;
    }
    *dst = '\0';

    ListNode* head = reinterpret_cast<ListNode*>((ListNode*)&this->files.item);
    ListNode* cur = head;
    if (head != nullptr) {
        do {
            char* item = cur->item;
            if (item != nullptr) {
                if (TESFile_LoadTESInfo(item, nullptr)) {
                    ListNode* nxt = cur->next;
                    if (nxt != nullptr) {
                        cur->next = nxt->next;
                        cur->item = nxt->item;
                        delete nxt;
                    } else {
                        cur->item = nullptr;
                    }
                    TESFile_CloseTES(item, 0);
                } else {
                    cur = cur->next;
                    TESFile_CloseTES(item, 0);
                }
            } else {
                cur = cur->next;
            }
        } while (cur != nullptr);
    }

    this->FindAndInsertFiles(normPath);

    DataPathBuf dataPath;
    dataPath.str = nullptr;
    dataPath.len = 0;
    BSGameDataSystemUtility* base = (BSGameDataSystemUtility*)sub_1415999d0();
    BSString_Format_c9390(dataPath.buf, "%sdata/", (char*)&base->modsStagingDirectory);
    const char* dataDir = dataPath.str ? dataPath.str : str_Empty_19;
    this->FindAndInsertFiles(dataDir);

    cur = head;
    ListNode* prev = nullptr;
    if (head != nullptr) {
        while (char* item = cur->item) {
            char fullPath[272];
            char* p = fullPath;
            char ch = ((Struct_1401bdd00_item*)item)->unk15C;
            for (const char* q = (char*)((Struct_1401bdd00_item*)item)->unk15D; ch; ch = *q++) {
                if (ch == '\\' || ch == '/')
                    ch = kInt8_92;
                *p++ = ch;
            }
            *p = '\0';
            strcat_s(fullPath, 0x104, (char*)((Struct_1401bdd00_item*)item)->unk58);

            {
                FileCheck fc(fullPath);
                if ((fc.flags[0] & 0x5FFFFFFFu) != 0) {
                    ListNode* nxt = cur->next;
                    if (nxt != nullptr) {
                        cur->next = nxt->next;
                        cur->item = nxt->item;
                        delete nxt;
                    } else if (prev == nullptr) {
                        cur->item = nullptr;
                    } else {
                        if (item != nullptr) {
                            ListNode* pnext = prev->next;
                            if (pnext != nullptr || prev->item != nullptr) {
                                ListNode* scan = prev;
                                ListNode* scanPrev = prev;
                                while (scan->item != item) {
                                    scanPrev = scan;
                                    scan = scan->next;
                                    if (scan == nullptr)
                                        goto after_unlink;
                                }
                                if (scan == prev) {
                                    if (pnext != nullptr) {
                                        prev->next = pnext->next;
                                        prev->item = pnext->item;
                                        delete pnext;
                                    } else {
                                        prev->item = nullptr;
                                    }
                                } else {
                                    scanPrev->next = scan->next;
                                    delete scan;
                                }
                            }
                        }
                    after_unlink:
                        cur = prev->next;
                    }
                    if (item != nullptr) {
                        TESFile_dtor(item);
                        operator_delete_sized(item, 0x4C8);
                    }
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            }
            if (cur == nullptr)
                break;
        }
    }

    Opaque_1401bdd00_updatePlugin* updatePlugin = nullptr;
    cur = head;
    if (head != nullptr) {
        do {
            char* item = cur->item;
            if (item == nullptr)
                break;
            if (_stricmp("update.esm", (char*)((Struct_1401bdd00_item*)item)->unk58) == 0) {
                updatePlugin = (Opaque_1401bdd00_updatePlugin*)item;
                if (item != nullptr)
                    TESFile_SetChecked(item, 1);
                goto found_update;
            }
            cur = cur->next;
        } while (cur != nullptr);
    }
found_update:
    TESDataHandler_SortFileListByParentage((long long)this);

    Struct_1401bdd00_skyrimPlugin* skyrimPlugin = nullptr;
    cur = head;
    if (head != nullptr) {
        do {
            skyrimPlugin = (Struct_1401bdd00_skyrimPlugin*)cur->item;
            if (skyrimPlugin == nullptr)
                break;
            if (_stricmp("SKYRIM.ESM", (char*)&skyrimPlugin->unk58) == 0)
                goto found_skyrim;
            cur = cur->next;
        } while (cur != nullptr);
        skyrimPlugin = nullptr;
    }
found_skyrim:
    if (updatePlugin != nullptr && skyrimPlugin != nullptr) {
        TESDataHandler_MoveFileAfterFileInFileList(
            (long long)this,
            reinterpret_cast<long long*>(updatePlugin),
            reinterpret_cast<long long*>(skyrimPlugin));
    }

    cur = head;
    if (head != nullptr) {
        do {
            ListNode** nextSlot = &cur->next;
            if (*nextSlot == nullptr && cur->item == nullptr)
                break;
            TESFile_GenIndexTable(cur->item, reinterpret_cast<long long*>(head), nullptr);
            cur = *nextSlot;
        } while (cur != nullptr);
    }

    TESDataHandler_SortAndLoadPluginsFromPluginsFile((long long)this, 1);

    if (head != nullptr) {
        do {
            if (head->item == nullptr)
                break;
            TESFile_CloseTES(head->item, 0);
            head = head->next;
        } while (head != nullptr);
    }

    TESDataHandler* handle = this;  // src: GUESS (medium) -- copy passed to the notify call
    BSTEventSource_TESDataHandlerPostBuildFileListEvent_Notify(TESDataHandlerPostBuildFileListS_pInstance, &handle);
    return 1;
}

// sub_1401c0c10  name: TESDataHandler::CloseAllTES  // src: FO4_PDB (TESDataHandler::CloseAllTES, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1401c0c10 (SkyrimSE.exe 1.7.104.0): walk list at self+0xd60; f(v, flag); if (flag) g(v)
void TESDataHandler::CloseAllTES(char flag /* src: GUESS (low) nonzero also frees each entry */) {
    SKD_FN(1401c0c10);
    Struct_1401c0c10_node* node = (Struct_1401c0c10_node*)&this->files;  // src: GUESS (medium) list cursor over linked nodes
    while (node != 0) {
        TESFile* entry = (TESFile*)(node->unk00);  // src: GUESS (medium) payload of current node
        if (entry == 0) break;
        entry->CloseTES(flag);  // known name: TESFile::CloseTES
        if (flag != 0) entry->DestroyThreadSafeFileMap();  // known name: TESFile::DestroyThreadSafeFileMap
        node = node->unk08;
    }
}

// sub_1401c0c70  name: LoadHandler::TESDataHandler_ConstructObjectList  // src: FNV_DECOMP (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=COMMUNITY)
// sub_1401c0c70 -- load all records of one plugin (a2), updating progress and dispatching groups/records.
bool TESDataHandler::TESDataHandler_ConstructObjectList(TESFile* pFile /* name src: FO4_PDB */, bool abNoExistingForms /* name src: FO4_PDB */) {
    SKD_FN(1401c0c70);
    char buffer[272];
    unsigned int hdr;
    unsigned int hash;

    pFile->OpenTES(0, 0);
    LoadInStartsEnabledQuestsForFile((char*)pFile, 0, 0, 0);
    bool ret = true;
    int lastPct = 0;
    pLastLoadedCell = 0;
    pLastLoadedWorld = 0;
    pLastLoadedInfo = 0;
    if (TESFile_QDelocalized((char*)pFile))
        BGSLocalizedStrings::Precache(pFile);
    *(bool*)&this->gameSettingsLoadState = false;

    bool cont;
    do {
        bool doNext = true;
        cont = true;
        if (pFile->GetTESForm() == 2) {
            Struct_1401c0c70_grp* grp = (Struct_1401c0c70_grp*)&pFile->currentform;
            if (!grp)
                goto LABEL_42;
            unsigned int gtype = grp->unk0C;
            if (gtype < 4)
                goto LABEL_42;
            if (gtype <= 5)
                goto LABEL_10;
            if (gtype != 7) {
                if (gtype != 9)
                    goto LABEL_42;
            LABEL_10:
                if (pFile && !TESFile_GetMaster((char*)pFile))
                    goto LABEL_42;
            LABEL_12:
                doNext = false;
                if (!TESFile_NextGroup(pFile))
                    cont = false;
                goto LABEL_42;
            }
            Struct_1401c0c70* p = (Struct_1401c0c70*)TESTopic_pLastTopic;
            if (!p || p->unk32 == 0x5a)
                goto LABEL_42;
            hdr = p->unk40;
            TESForm_AddCompileIndex(&hdr, pFile);
            unsigned int key = hdr;
            BSCRC32_CRC_4Bytes(&hash, key);
            char* table = g_InitGlobalHashTable_ptr;
            if (!table)
                goto LABEL_12;
            Struct_1401c0c70_entry* entry = &((Struct_1401c0c70_entry*)table)[((g_InitGlobalHashTable_int - 1) & hash)];
            if (!entry->unk08)
                goto LABEL_12;
            char* sentinel = g_LoadHandler_TESDataHandler_ConstructObjectList_pScatterEntry;
            while (entry->unk00 != key) {
                entry = entry->unk08;
                if ((char*)entry == sentinel)
                    goto LABEL_12;
            }
        } else if (pFile->GetTESForm() == 0x56) {
            int val = pFile->currentform.formID;
            if (val == -1) {
                cont = false;
                doNext = false;
            } else if (val == -2) {
                ReturnTrue_cfef0((char*)pFile, pFile->fileOffset + 0x18, pFile->currentform.length);
                cont = false;
                doNext = false;
            } else if (pLastLoadedInfo) {
                pLastLoadedInfo->fileOffset = val;
                doNext = true;
            } else if (pLastLoadedWorld) {
                TESWorldSpace_AdjustCellOffsets(pLastLoadedWorld, (char*)pFile, val - pFile->fileOffset + 0x18);
                doNext = true;
            } else {
                if (pLastLoadedCell && (*(char*)&((TESObjectCELL*)pLastLoadedCell)->cellFlags & 1) != 0)
                    TESObjectCELL_SetTempDataOffset(pLastLoadedCell, pFile, val);
                doNext = true;
            }
        } else if ((uint8_t)TESDataHandler_ConstructObject((longlong)this, pFile, abNoExistingForms, 0, 0)) {
            TESForm* form = TESForm_GetFormByNumericID(pFile->currentform.formID);
            if (form) {
                uint8_t ft = (uint8_t)(char)form->formType;
                if (ft != 0x2b && (uint8_t)(ft - 0x3d) > 9u) {
                    const char* edid = form->GetFormEditorID();
                    if (edid && *edid) {
                        SpinLockGuard guard(TESForm_AllFormsEditorIDMapLock);
                        TESDataHandler_InsertEditorID(TESForm_pAllFormsByEditorID, edid, (u64)form);
                    }
                }
            }
        } else {
            ret = false;
        }
    LABEL_42:
        int cur = ++iFormsLoaded;
        int pct = ((float)(unsigned int)cur / (float)(unsigned int)iTotalForms) * 100.0f;
        if (pct != lastPct) {
            lastPct = pct;
            crt_sprintf_s_18990(buffer, 0x104, "Loading Files %d%% (%s)", pct, (char*)pFile->fileName);
        }
        if (doNext)
            cont = pFile->SeekNextForm(true, false);
    } while (cont);

    pFile->CloseTES(0);
    return ret;
}

// sub_1401c2170  name: TESDataHandler::LoadScripts  // src: COMMONLIB (CommonLibSSE-po3)
long long TESDataHandler::LoadScripts() {
    SKD_FN(1401c2170);
    void** cur;  // src: GUESS (medium)
    s64 end;  // src: GUESS (medium)
    // Offsets 0x1d8 (array) and 0x1e8 (count) are not in the header, so they stay as raw byte offsets.
    if (this->formArrays[19].size)
        cur = (void**)this->formArrays[19].data;
    else
        cur = 0;
    while (1) {
        unsigned count = this->formArrays[19].size;  // src: GUESS (medium)
        end = count ? (long long)this->formArrays[19].data + 8 * (long long)count : 0LL;
        if ((long long)cur == end)
            break;
        ((TESForm*)(*cur))->InitItemImpl();
        ++cur;
    }
    return end;  // src: GUESS (low)
}

// sub_1401bbc80  name: TESDataHandler::UnloadCell  // src: FO4_PDB (order: between 1401bb570 and 1401bbef0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 507, here 607)
// Takes a cell out of the game when it is unloaded: its references, land, water and grass.
void TESDataHandler::UnloadCell_1401bbc80(TESObjectCELL* cell) {
    SKD_FN(1401bbc80);
    if (!cell || (cell->formFlags & kDeleted))
        return;
    unsigned previousTag = core1_tlsAllocTag;
    core1_tlsAllocTag = kCellTag;
    BSTaskThread_sDoPauseSleep = true;
    bool hadChanges = false;
    if (IsLoadingGame()) {
        hadChanges = !(boot_tls670 & kNoChanges);
        boot_tls670 |= kNoChanges;
    }
    Unload(cell);
    if (IsLoadingGame()) {
        if (hadChanges)
            boot_tls670 &= ~kNoChanges;
        else
            boot_tls670 |= kNoChanges;
    }
    BSTaskThread_sDoPauseSleep = false;
    core1_tlsAllocTag = previousTag;
}
