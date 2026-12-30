// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "scatter_table_find.h"
#include "types/TESFullName.h"
#include "polymorphic_object.h"
#include "ref_handle.h"
#include "bst_array_push.h"
#include "bs_spin_lock.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1402c5890.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_1402bc240.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/LOADED_CELL_DATA.h"
#include "types/MemoryManager.h"
#include "ref_ptr_recursive_lock_release.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402b8ed0_Count_mesh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b8ed0_Count_mesh {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
static_assert(sizeof(Struct_1402b8ed0_Count_mesh) == 0x38, "Struct_1402b8ed0_Count_mesh layout");
}

namespace {
struct ScrapArray;
}
extern "C" extern unsigned DAT_14369a278;
extern "C" extern long DAT_14332dedc;
extern "C" extern char* DAT_143223e18;
extern "C" extern char DAT_1420db9f8[];
extern "C" extern char DAT_1420e4428[];
extern "C" extern float DAT_1420d6ac0;
extern "C" extern float DAT_1420d6ad8;
extern "C" void ExtraDataList_InitItem(char* list, char* ref);  // 14015d650
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void UpdateTaggedString(const char** fixedStr, const char* str);  // 14020d150
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" int sub_1402d2660(void* ctx, void* ref);
extern "C" void BGSSaveLoadGame_LoadCell(char* mgr, char* cell, char* buf);  // 1406167c0
extern "C" unsigned char BGSSaveLoadGame_LoadForm(char* mgr, void* form, char* buf);  // 140616160
extern "C" void* RTDynamicCast_a97da(void* p, long c, void* from, void* to, int flags);  // 1415a97da
namespace {

struct ScrapArray {
    void* vtbl;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;

    __forceinline ScrapArray() : vtbl(0), data(0), cap(0), size(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
namespace {
struct IdNode {
    unsigned id;
    IdNode* next;
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    }
    IdNode(unsigned v /* src: GUESS (low) */) : id(v), next(0) {}
};
}

namespace {

__forceinline ModuleTlsBlock* ThreadBlock() { return (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(size_t)g_tls_index]; }

struct MemoryTag {
    unsigned* place;
    unsigned old;
    __forceinline MemoryTag(ModuleTlsBlock* thread, unsigned tag) : place(&thread->memContext), old(thread->memContext) { *place = tag; }
    __forceinline ~MemoryTag() { *place = old; }
};

__forceinline void NotBelowZero(long* counter, long reached) {
    const long now = *counter;
    *counter = reached < 0 ? 0 : now;
}

// While this lives, a form looks up other forms by their IDs. src: GUESS (low) (what DAT_14332dedc and unk774 are for)
struct InitScope {
    ModuleTlsBlock* thread;
    unsigned old;
    __forceinline explicit InitScope(ModuleTlsBlock* itsThread) : thread(itsThread), old(itsThread->currentWarningContext) {
        NotBelowZero(&g_TESDataHandler_CompileFiles_int, _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int));
        thread->currentWarningContext = 0;
    }
    __forceinline ~InitScope() {
        NotBelowZero(&g_TESDataHandler_CompileFiles_int, _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int));
        thread->currentWarningContext = old;
    }
};

__forceinline void InitName(TESObjectCELL* cell, bool isInterior, ModuleTlsBlock* thread) {
    if (!isInterior) {
        MemoryTag tag(thread, 0x65);
        UpdateTaggedString((const char**)&cell->fullName, nullptr);
    }
    TESForm_SetInitialized((char*)cell, (char*)1);
    void* const name = static_cast<TESFullName*>(cell);
    typedef void* (*GetFullName)(void*);  // src: GUESS (medium)
    if (((void* (*)(void*))(*(const TESFullName_vtbl**)name)->GetFullName)(name)) ((void* (*)(void*))(*(const TESFullName_vtbl**)name)->GetFullName)(name);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Until now the pointer has held the template's ID.
__forceinline void FindLightingTemplate(TESObjectCELL* cell) {
    unsigned id = (unsigned)(size_t)cell->lightingTemplate;
    if (!cell->lightingTemplate) return;
    TESForm_AddCompileIndex(&id, (long long)TESForm_GetFile((char*)cell, -1));
    void* const form = TESForm_GetFormByNumericID(id);
    cell->lightingTemplate = (BGSLightingTemplate*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSLightingTemplate_TypeDescriptor, 0);
}

// Where the lights inside begin to fade, and where they are gone.
__forceinline void SetLightDistances(TESObjectCELL* cell) {
    Struct_1402bc240* const interior = *(Struct_1402bc240**)&cell->cellData;  // INTERIOR_DATA
    if (!interior) return;
    if (interior->unk50 == 0.0f) interior->unk50 = fLightLODStartFade_Display;
    if (interior->unk54 == 0.0f) interior->unk54 = fLightLODRange_Display + fLightLODStartFade_Display;
}

struct ReferenceEntry {  // of a BSTSet
    TESObjectREFR* reference;
    ReferenceEntry* next;
};

// sub_1402d2660 puts the references that have to be loaded on the list. (While they are loaded, the cell's set may change.)
__forceinline void CollectReferences(TESObjectCELL* cell, BGSLoadGameBuffer* buffer, bstarray::ScrapArray<TESObjectREFR*>* list) {
    struct {
        void* list;
        BGSLoadGameBuffer* buffer;
        TESObjectCELL* cell;
    } context = {list, buffer, cell};
    const int kContinue = 1;
    scatter::ForEachWhile<ReferenceEntry>(cell->references, [&](ReferenceEntry& entry) {
        TESObjectREFR* reference = entry.reference;  // sub_1402d2660 lets go of it
        if (reference) _InterlockedIncrement((volatile long*)&reference->_refCount);
        return sub_1402d2660(&context, &reference) == kContinue;
    });
}

__forceinline void LoadReferences(const bstarray::ScrapArray<TESObjectREFR*>& list, BGSLoadGameBuffer* buffer) {
    const unsigned kUnk21 = 1 << 21;  // of the form flags
    for (unsigned i = 0; i < list.size; ++i) {
        refhandle::ReferencePointer reference;
        reference.Set(((TESObjectREFR**)list.data)[i]);
        if (!reference.object) continue;
        reference.object->InitItemImpl();
        if (!BGSSaveLoadGame_LoadForm(pSaveLoadGame, reference.object, (char*)buffer)) *(unsigned*)&reference.object->formFlags &= ~kUnk21;
    }
}

struct NavMeshPointer {
    TESForm* mesh = nullptr;
    __forceinline volatile long* Count() const { return (volatile long*)((Struct_1402b8ed0_Count_mesh*)mesh)->unk30; }  // of its BSNavmesh
    __forceinline void Set(void* itsMesh) {
        mesh = (TESForm*)itsMesh;
        if (mesh) _InterlockedIncrement(Count());
    }
    __forceinline ~NavMeshPointer() {
        typedef void (*Delete)(void*, int);
        if (mesh && _InterlockedExchangeAdd(Count(), -1) == 1) ((PolymorphicObject*)mesh)->DeletingDtor(1);
    }
};

__forceinline void LoadNavMeshes(TESObjectCELL* cell, BGSLoadGameBuffer* buffer) {
    const Struct_1402c5890* const& meshes = *(const Struct_1402c5890* const*)&cell->navMeshes;
    if (!meshes) return;
    for (unsigned i = 0; i < meshes->entryCount; ++i) {
        NavMeshPointer mesh;
        {
            NavMeshPointer found;
            mesh.Set(*NavMeshArray_GetNavMeshByIndex((char*)meshes, (void**)&found.mesh, i));
        }
        mesh.mesh->InitItemImpl();
        BGSSaveLoadGame_LoadForm(pSaveLoadGame, mesh.mesh, (char*)buffer);
    }
}

}  // namespace

// sub_1402b8ed0  name: TESObjectCELL::InitItem  // src: FO4_PDB (order: between 1402b8e70 and 1402b9370; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1747, here 1174)
// A cell has been read from its plugin file: finds what it refers to, then takes what the saved game has to say about the cell and about what is in it.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectCELL::InitItem(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1402b8ed0);
    ModuleTlsBlock* const thread = ThreadBlock();
    MemoryTag tag(thread, 0x6A);
    const unsigned kInitialized = 1 << 3;  // src: COMMONLIB (TESForm::RecordFlags)
    const unsigned char kIsInterior = 1 << 0;  // src: COMMONLIB (TESObjectCELL::Flag)
    const auto isInterior = [&] { return (*(const unsigned char*)&this->cellFlags & kIsInterior) != 0; };
    if (!(this->formFlags & kInitialized)) {
        {
            InitScope scope(thread);
            ExtraDataList_InitItem((char*)&this->extraList, (char*)this);
            InitName(this, isInterior(), thread);
        }
        FindLightingTemplate(this);
        if (isInterior()) SetLightDistances(this);
    }

    const unsigned kIsLoadingCell = 1 << 0;  // src: GUESS (medium)
    const bool wasLoadingCell = (thread->threadSpecificFlags & kIsLoadingCell) != 0;
    thread->threadSpecificFlags |= kIsLoadingCell;
    const unsigned kUnk1 = 1 << 1;  // BGSSaveLoadGame::globalFlags
    if (!(((const BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & kUnk1)) {
        BGSSaveLoadGame_LoadCell(pSaveLoadGame, (char*)this, (char*)buffer);
        thread->threadSpecificFlags |= kIsLoadingCell;
    }
    ((void (*)(clib::BSSpinLock*, unsigned))BSRecursiveLock_Lock)(&this->spinLock, 0);
    bstarray::ScrapArray<TESObjectREFR*> references;
    CollectReferences(this, buffer, &references);
    spinlock::Unlock(&this->spinLock);
    LoadReferences(references, buffer);
    LoadNavMeshes(this, buffer);
    if (!wasLoadingCell)
        thread->threadSpecificFlags &= ~kIsLoadingCell;
    else
        thread->threadSpecificFlags |= kIsLoadingCell;
}

// sub_1402d9bd0  name: TESObjectCELL::AddActivatingRef  // src: LE_MAP (?AddActivatingRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d9bd0 -- under alloc-tag 0x6a: add the id *key to the small singly-linked id list
// embedded at +0xf0 of the object at self+0x130 (nodes {int id; node* next}, first node
// inline, additional 0x10-byte nodes from the MemoryManager).  Does nothing when the id is
// already present.  Otherwise resolves the form for *key (sub_14017ebe0), flags it through
// vfunc 0x50(0x4000000) and appends the id (zero ids are ignored).
void TESObjectCELL::AddActivatingRef(unsigned* key /* src: GUESS (medium) */) {
    SKD_FN(1402d9bd0);
    TagScope tag(0x6a);  // src: GUESS (low) -- alloc-tag scope for the id-node allocations
    LOADED_CELL_DATA* owner = (this->loadedData);  // src: GUESS (medium) -- id list lives inside this object
    if (!owner) return;
    IdNode* prev = 0;  // src: GUESS (medium) -- last node visited before the match/end
    IdNode* n = (IdNode*)&owner->activatingRefs;  // src: GUESS (medium) -- current list node
    if (n) {
        IdNode* nx;  // src: GUESS (medium) -- next node in the walk
        do {
            nx = n->next;
            if (!nx && n->id == 0) break;
            if (n->id == *key) return;
            prev = n;
            n = nx;
        } while (nx);
    }
    ObjHold form;  // src: GUESS (medium) -- resolved form for the id
    BSPointerHandleManagerInterface_GetSmartPointer(key, &form.p);
    if (form.p) ((TESForm*)form.p)->AddChange(0x4000000);
    if (prev) {
        if (*key) {
            for (IdNode* r = prev->next; r; r = r->next) prev = r;  // src: GUESS (low) -- walk to tail
            if (prev->id) {
                prev->next = new IdNode(*key);
            } else {
                prev->id = *key;
            }
        }
    } else {
        // Re-read lightingTemplate here: calls above may change it, so keep the original access.
        IdNode* head = (IdNode*)(((char*)(*(BGSLightingTemplate**)&this->loadedData)) + 0xf0);  // src: GUESS (medium) -- list head
        if (*key) {
            if (head->id) {
                IdNode* nn = new IdNode(head->id);  // src: GUESS (low) -- displaced head node
                nn->next = head->next;
                head->next = nn;
            }
            head->id = *key;
        }
    }
}
