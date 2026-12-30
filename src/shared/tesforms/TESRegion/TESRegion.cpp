// TESRegion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegion.h
#include "types/TESRegionDataWeather.h"
#include "types/Struct_14024f6a0.h"
#include "types/Struct_140250e80.h"
#include "types/TESRegionDataNode.h"
#include "types/TESRegionDataManager.h"
#include "types/Struct_14024edc0.h"
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stddef.h>
#include "types/TESRegion.h"
#include "types/TESWorldSpace.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/TESWeather.h"
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_14024f070_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024f070_j {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14024f070_j) == 0x10, "Struct_14024f070_j layout");
}
struct Opaque_14024f6a0_resolved;

// Opaque_14024ef80_dataMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024ef80_dataMem;

// Opaque_14024f070_i: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024f070_i;

// Opaque_14024f1a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024f1a0_p;

namespace {
// Struct_14024f6a0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024f6a0_handler {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14024f6a0_handler) == 0x8, "Struct_14024f6a0_handler layout");
}

namespace {
// Struct_14024f6a0_handlerList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024f6a0_handlerList {
    void* handler;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024f6a0_handlerList) == 0x10, "Struct_14024f6a0_handlerList layout");
}
extern "C" char* TESRegionDataList_ctor(char* a, char* b);  // 140250e60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141809318[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESRegion_ClearEntryList(void* p);  // 140250e80
extern "C" void* TESRegionPointList_dtor(TESRegionDataNode* nodeList);  // 1402599f0
extern "C" void* TESRegion_DestroyDataList(void** node, int flags);  // 14024fbc0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" char* TESRegionPointList_ctor(char* a, char* b);  // 1402599b0
extern "C" char TESRegionPointList_LoadPoints(char* self, TESFile* apFile);  // 140259ae0
extern "C" void TESRegionPointList_SetDistanceInsideAtMax(char* a, unsigned int b);  // 140259d50
extern "C" char TESRegionPointList_Validate(TESRegion* self, char checkMinCount);  // 14025ab40
extern "C" void TESWorldSpace_SetHasBorderRegion(TESWorldSpace* self, bool set);  // 14030dc50
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct RpliItem {
    char pad[0x38];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, s);
    }
    __forceinline RpliItem() {
        TESRegionPointList_ctor((char*)this, (char*)(uintptr_t)1);
    }
    __forceinline ~RpliItem() {
        TESRegionPointList_dtor((TESRegionDataNode*)this);
    }
};

struct ListNode {
    RpliItem* item;
    ListNode* next;
    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ListNode(RpliItem* it) : item(it), next(nullptr) {}
};

}
extern "C" void TESRegionDataList_Clear(void* p);  // 140251260
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de138[];
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" TESFile* TESForm_GetFile(TESForm* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void* TESRegionDataList_Find(void* p, int k);  // 140251400
extern "C" bool TESWeatherList_UsesWeather(void* p, TESWeather* q);  // 14030a580
extern "C" TESWeather* TESWeatherList_GetRandomWeather(void* head);  // 14030a3c0
extern "C" char TESRegionDataList_Validate(void* p);  // 140251470
namespace {
__forceinline void rfree(void* p, unsigned sz) {
    ((void (*)(void*, unsigned))operator_delete_sized)(p, sz);
}
}
extern "C" float TESRegionPointList_GetMinX(void*);  // 14025a500
namespace {
struct MinNode {
    void* item;
    MinNode* next;
};
}

// sub_14024ef80  name: TESRegion::TESRegion  // src: LE_MAP (??0TESRegion@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESRegion ctor: base ctor, vtable store, lazy MM allocations of 0x18 and 0x10 blocks at +0x20/+0x28.
long long TESRegion::Construct() {
    SKD_FN(14024ef80);
    this->TESForm::Construct();
    (*(void**)this) = TESRegion_vftable;
    *(long long*)&this->emittanceColor.red = 0;  // emittanceColor (NiColor) cleared as a qword
    *(int*)&this->emittanceColor.blue = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14024ef80_dataMem* dataMem = (Opaque_14024ef80_dataMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    Struct_14024f6a0* dataList;  // src: GUESS (medium)
    if (dataMem) {
        dataList = (Struct_14024f6a0*)TESRegionDataList_ctor((char*)dataMem, (char*)1);
    } else {
        dataList = 0;
    }
    this->dataList = (TESRegionDataList*)dataList;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14024edc0* pointListMem = (Struct_14024edc0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
    if (pointListMem) {
        pointListMem->pointList = 0;
        pointListMem->next = 0;
    } else {
        pointListMem = 0;
    }
    this->pointLists = (clib::BSSimpleList<TESRegionPointList*>*)pointListMem;
    this->formType = 0x3A;
    this->worldSpace = nullptr;
    this->currentWeather = nullptr;
    return (long long)this;
}

// sub_14024f070  name: TESRegion::~TESRegion  // src: FO4_PDB (order: between 14024ef80 and 14024f1a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 380, here 292)
// locals: src: GUESS (confidence: medium) (named from their use)
// TESRegion destructor body: resets vtable, releases owned objects and child list, tail-calls base cleanup.
void TESRegion::Destruct() {
    SKD_FN(14024f070);
    typedef void (*FreeFn)(void*, unsigned int);
    FreeFn release = (FreeFn)operator_delete_sized;
    *((void**)this) = TESRegion_vftable;
    Struct_140250e80* pointGroup = (Struct_140250e80*)((void**)this)[4];
    if (pointGroup) {
        TESRegion_ClearEntryList(pointGroup);
        release(pointGroup, 0x18);
    }
    Struct_14024edc0* groupHead = (Struct_14024edc0*)((void**)this)[5];
    if (groupHead) {
        for (Opaque_14024f070_i* i = (Opaque_14024f070_i*)groupHead->pointList; groupHead->pointList; i = (Opaque_14024f070_i*)groupHead->pointList) {
            Struct_14024edc0* groupNode = groupHead->next;
            if (groupNode) {
                groupHead->next = groupNode->next;
                groupHead->pointList = groupNode->pointList;
                groupNode->next = 0;
                groupNode->pointList = 0;
                release(groupNode, 0x10);
            } else {
                groupHead->pointList = 0;
            }
            if (i) {
                TESRegionPointList_dtor((TESRegionDataNode*)i);
                release(i, 0x38);
            }
            groupHead = (Struct_14024edc0*)((void**)this)[5];
        }
        if (groupHead) {
            for (Struct_14024f070_j* j = (Struct_14024f070_j*)groupHead->next; j; *(void**)& groupHead->next = j) {
                void** nextSlot = (void**)&j->next;
                j = (Struct_14024f070_j*)*nextSlot;
                *nextSlot = 0;
                Struct_14024edc0* dataGroup = groupHead->next;
                if (dataGroup)
                    TESRegion_DestroyDataList((void**)dataGroup, 1);
            }
            groupHead->pointList = 0;
            release(groupHead, 0x10);
        }
    }
    this->TESForm::Destruct();
}

// sub_14024f1a0  name: TESRegion::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reconstruct sub_14024f1a0: TESForm chunk loader (record type 0x3A)
bool TESRegion::Load(TESFile* mod) {
    SKD_FN(14024f1a0);
    RpliItem* curItem = nullptr;
    if ((unsigned char)mod->GetTESForm() != 0x3A)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned type = mod->GetCurrentSubRecordType(); type != 0; type = mod->GetCurrentSubRecordType()) {
        switch (type) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_14024f1a0_p* p = (Opaque_14024f1a0_p*)buf.ptr;
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x444C5052:  // 'RPLD'
            if (curItem)
                TESRegionPointList_LoadPoints((char*)curItem, mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x494C5052: {  // 'RPLI'
            unsigned int val = 0;
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            curItem = new RpliItem();
            TESRegionPointList_SetDistanceInsideAtMax((char*)curItem, val);
            if (curItem) {
                ListNode* tail = (ListNode*)this->pointLists;
                for (ListNode* i = tail->next; i; i = i->next)
                    tail = i;
                if (tail->item) {
                    tail->next = new ListNode(curItem);
                } else {
                    tail->item = curItem;
                }
            }
            break;
        }
        case 0x4D414E57: {  // 'WNAM'
            unsigned int val = 0;
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            TESWorldSpace* regionWorld = (TESWorldSpace*)val;  // src: GUESS (confidence: medium)
            this->worldSpace = regionWorld;
            if (regionWorld && ((this->formFlags >> 6) & 1) != 0 && !(*(unsigned char*)&g_pTESDataHandler->loadingFiles)) {
                TESWorldSpace_SetHasBorderRegion(regionWorld, true);
            }
            break;
        }
        case 0x41534452:  // 'RDSA'
        case 0x424F4452:  // 'RDOB'
        case 0x44534452:  // 'RDSD'
        case 0x4A4F4452:  // 'RDOJ'
        case 0x4E4C4452:  // 'RDLN'
        case 0x4E4F4349:  // 'ICON'
        case 0x4F4D4452:  // 'RDMO'
        case 0x504D4452:  // 'RDMP'
        case 0x53474452:  // 'RDGS'
        case 0x54414452:  // 'RDAT'
        case 0x544F4452:  // 'RDOT'
        case 0x54574452: {  // 'RDWT'
            TESRegionDataManager* mgr = g_pTESDataHandler->regionDataManager;
            mgr->LoadRegionData(mod, this);
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }

    ListNode* node = (ListNode*)this->pointLists;
    while (node) {
        if (!node->item)
            return true;
        if (TESRegionPointList_Validate((TESRegion*)node->item, 1)) {
            node = node->next;
        } else {
            RpliItem* dead = node->item;
            ListNode* head = (ListNode*)this->pointLists;
            node = head;
            if (dead) {
                ListNode* next = head->next;
                if (next || head->item) {
                    ListNode* cur = head;
                    ListNode* prev = head;
                    while (cur->item != dead) {
                        prev = cur;
                        cur = cur->next;
                        if (!cur)
                            goto delete_dead;
                    }
                    if (cur != head) {
                        prev->next = cur->next;
                        cur->next = nullptr;
                        TESRegion_DestroyDataList((void**)cur, 1);
                    } else if (next) {
                        head->next = next->next;
                        head->item = next->item;
                        next->next = nullptr;
                        TESRegion_DestroyDataList((void**)next, 1);
                    } else {
                        head->item = nullptr;
                    }
                }
            delete_dead:
                delete dead;
                node = (ListNode*)this->pointLists;
            }
        }
    }
    return true;
}

// sub_14024f5f0  name: TESRegion::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData(void) override)
// sub_14024f5f0: flush a0x20 owner, then drain the linked list at +0x28, freeing nodes and their payloads.
__int64* TESRegion::ClearData_14024f5f0() {
    SKD_FN(14024f5f0);
    TESRegionDataList* dataList = this->dataList;  // src: GUESS (medium)
    if (dataList)
        TESRegionDataList_Clear(dataList);
    Struct_14024edc0* pointList = (Struct_14024edc0*)this->pointLists;  // src: GUESS (medium)
    if (pointList) {
        TESRegionDataNode* entry = (TESRegionDataNode*)pointList->pointList;  // src: GUESS (low)
        // Drain the list: unlink each head node, free its payload, then the node itself.
        for (; (long long)pointList->pointList; entry = (TESRegionDataNode*)pointList->pointList) {
            Struct_14024edc0* unlinked = pointList->next;  // src: GUESS (low)
            if (unlinked) {
                pointList->next = unlinked->next;
                pointList->pointList = unlinked->pointList;
                unlinked->next = 0;
                unlinked->pointList = 0;
                ((void (*)(void*, unsigned int))operator_delete_sized)(unlinked, 0x10);
            } else {
                pointList->pointList = 0;
            }
            if (entry) {
                TESRegionPointList_dtor(entry);
                ((void (*)(void*, unsigned int))operator_delete_sized)(entry, 0x38);
            }
            pointList = (Struct_14024edc0*)this->pointLists;
        }
    }
    return (__int64*)pointList;  // src: GUESS (low)
}

// sub_14024f6a0  name: TESRegion::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14024f6a0 -- if flag bit3 of p1+0x10 clear: resolve form id p1+0x30 via sub_1401e5ae0/sub_1401e6d00/
// sub_1401e5860, RTTI-cast to TESWorldSpace (store into p1+0x30, optional sub_14030dc50), dispatch vtbl[2] over
// the handler list at p1+0x20, then sub_1401e60b0(p1, 1).
void TESRegion::InitItemImpl() {
    SKD_FN(14024f6a0);
    if (((this->formFlags) >> 3 & 1) == 0) {
        unsigned int formIdOut[2];  // src: GUESS (medium) resolved form id out-param
        formIdOut[0] = *(unsigned int*)&this->worldSpace;  // 0x30 read as raw form id, not as the worldSpace pointer
        Opaque_14024f6a0_resolved* resolved = (Opaque_14024f6a0_resolved*)(TESForm_GetFile(this, 0xffffffffu));  // src: GUESS (low) file/form lookup result, reused below
        TESForm_AddCompileIndex(formIdOut, resolved);
        resolved = (Opaque_14024f6a0_resolved*)(TESForm_GetFormByNumericID(formIdOut[0]));  // TESForm::LookupByID
        TESWorldSpace* castResult = (TESWorldSpace*)RTDynamicCast_a97da(resolved, 0, desc_1420db9f8, desc_1420de138, 0);  // src: GUESS (medium) RTTI cast to TESWorldSpace
        if (castResult != nullptr) {
            this->worldSpace = castResult;
            if (((this->formFlags) >> 6 & 1) != 0 && ((TESDataHandler*)(*(void**)&g_pTESDataHandler))->loadingFiles == 0) {
                ((void (*)(TESWorldSpace* ws, int flag))TESWorldSpace_SetHasBorderRegion)(castResult, 1);
            }
        }
        Struct_14024f6a0_handlerList* handlerList = (Struct_14024f6a0_handlerList*)this->dataList;  // src: GUESS (medium) linked list of handlers
        while (handlerList != nullptr) {
            Struct_14024f6a0_handler* handler = (Struct_14024f6a0_handler*)handlerList->handler;  // src: GUESS (medium) list node payload
            if (handler == nullptr) {
                break;
            }
            ((TESRegionData*)handler)->LoadData((TESForm*)this);
            handlerList = (Struct_14024f6a0_handlerList*)handlerList->next;
        }
        ((void (*)(void* p, int flag))TESForm_SetInitialized)(this, 1);
    }
}

// sub_14024f820  name: TESRegion::SetCurrentWeather  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14024f820: resolve a1->+0x20 via sub_140251400(.,3), test/fetch and store result to a1->+0x38
void TESRegion::SetCurrentWeather(TESWeather* apWeather /* name src: FO4_PDB */) {
    SKD_FN(14024f820);
    TESRegionData* entry;  // src: GUESS (low) sub-object of the data list, selected by type 3
    TESRegionDataList* dataList = this->dataList;
    if (!(dataList && (entry = (TESRegionData*)TESRegionDataList_Find(dataList, 3)) && TESWeatherList_UsesWeather(&((TESRegionDataWeather*)entry)->weatherTypes, apWeather))) {
        // Current weather is not matched; refetch it from the data list.
        dataList = this->dataList;
        apWeather = 0;
        if (dataList) {
            entry = (TESRegionData*)TESRegionDataList_Find(dataList, 3);
            if (entry)
                apWeather = TESWeatherList_GetRandomWeather(&((TESRegionDataWeather*)entry)->weatherTypes);
        }
    }
    this->currentWeather = apWeather;
}

// sub_14024f8a0  name: TESRegion::SelectWeather  // src: COMMONLIB (CommonLibSSE-po3)
// Looks up the region's data entry by type 3 and forwards its weather table to the weighted picker; returns 0 when either is missing.
long long TESRegion::SelectWeather() {
    SKD_FN(14024f8a0);
    TESRegionDataList* dataList = this->dataList;
    if (dataList) {
        TESRegionData* component = (TESRegionData*)TESRegionDataList_Find(dataList, 3);  // src: GUESS (low) return of lookup on data list
        if (component)
            return ((long long)TESWeatherList_GetRandomWeather(&((TESRegionDataWeather*)component)->weatherTypes));
    }
    return 0;
}

// sub_14024faa0  name: TESRegion::Validate  // src: COMMONLIB (vtable slot 0x3b: virtual bool Validate())
// Walks the list at this+0x28, validating this+0x20 and each node's head via callees; returns bool.
char TESRegion::Validate() {
    SKD_FN(14024faa0);
    Struct_14024edc0* node = (Struct_14024edc0*)this->pointLists;  // src: GUESS (medium) list iterator
    // sub_140251470 = ValidateAllElements, applied to the data list before walking the points
    if (!node || !this->dataList || !TESRegionDataList_Validate(this->dataList))
        return 0;
    do {
        if (!node->pointList)
            break;
        if (!TESRegionPointList_Validate((TESRegion*)node->pointList, true))
            return 0;
        node = node->next;
    } while (node);
    return 1;
}

// sub_14024fc50  name: TESRegion::~TESRegion  // src: COMMONLIB (vtable slot 0x0: ~TESRegion() override)
// TESRegion deleting dtor: clears vtable, frees child objects and node lists, optionally frees this (size 0x50).
TESRegion* TESRegion::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(14024fc50);
    (*(void**)this) = TESRegion_vftable;  // reset vtable before teardown
    TESRegionDataList* dataList = this->dataList;  // src: GUESS (high)
    if (dataList) {
        TESRegion_ClearEntryList(dataList);
        rfree(dataList, 0x18);
    }
    Struct_14024edc0* pointLists = (Struct_14024edc0*)this->pointLists;  // src: GUESS (high)
    if (pointLists) {
        TESRegionDataNode* node = (TESRegionDataNode*)pointLists->pointList;  // src: GUESS (medium)
        while (pointLists->pointList) {
            Struct_14024edc0* nextNode = pointLists->next;  // src: GUESS (medium)
            if (nextNode) {
                pointLists->next = nextNode->next;
                pointLists->pointList = nextNode->pointList;
                nextNode->next = 0;
                nextNode->pointList = 0;
                rfree(nextNode, 0x10);
            } else {
                pointLists->pointList = 0;
            }
            if (node) {
                TESRegionPointList_dtor(node);
                rfree(node, 0x38);
            }
            pointLists = (Struct_14024edc0*)this->pointLists;
            node = (TESRegionDataNode*)pointLists->pointList;
        }
        Struct_14024edc0* child = pointLists->next;  // src: GUESS (medium)
        while (child) {
            void** link = (void**)&child->next;  // src: GUESS (medium)
            child = (Struct_14024edc0*)*link;
            *link = 0;
            Struct_14024edc0* owned = pointLists->next;  // src: GUESS (medium)
            if (owned)
                TESRegion_DestroyDataList((void**)owned, 1);
            pointLists->next = child;
        }
        pointLists->pointList = 0;
        rfree(pointLists, 0x10);
    }
    this->TESForm::Destruct();
    if (freeSelf & 1)
        rfree(this, 0x50);
    return this;
}

// sub_14024f920  name: TESRegion::GetRegionMinX  // src: FO4_PDB (TESRegion::GetRegionMinX, obj order: same position between paired neighbours, sim 0.82)
// sub_14024f920: walk node list at a1+0x28, fold min of sub_14025a500(item) over nodes (seed FLT_MAX)
float TESRegion::GetRegionMinX() {
    SKD_FN(14024f920);
    // pointLists is read directly as the head of the node chain
    MinNode* node = (MinNode*)this->pointLists;  // src: GUESS (medium)
    unsigned fmaxBits = 0x7F7FFFFFu;  // src: GUESS (high) FLT_MAX bit pattern
    float minSoFar = *(float*)&fmaxBits;  // src: GUESS (medium)
    float result;  // src: GUESS (low)
    if (node) {
        while (node->item) {
            float value = TESRegionPointList_GetMinX(node->item);  // src: GUESS (medium)
            node = node->next;
            result = value < minSoFar ? value : minSoFar;
            minSoFar = result;
            if (!node)
                return result;
        }
    }
    return minSoFar;  // src: GUESS (low)
}
