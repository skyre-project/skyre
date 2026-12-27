// TESRegionDataManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataManager.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/TESRegionDataManager.h"
#include "types/TESRegionDataMap.h"
#include "types/TESRegionDataGrass.h"
#include "types/TESRegionDataLandscape.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESRegionData.h"
#include "types/TESRegionDataWeather.h"
#include "types/TESRegion.h"
#include "types/TESFile.h"
#include <stddef.h>
#include <stdint.h>
#include "types/TESRegionDataSound.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagGuard {
    unsigned* tagSlot;  // src: GUESS (medium)
    unsigned savedTag;  // src: GUESS (medium)
    ~TagGuard() { *tagSlot = savedTag; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431a5380;
extern "C" void ByteSwapUInt32_4fe60(void* data);  // 14024fe60
// MemoryManager::OneTimeInit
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

struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ListNode(void* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141809918[];

// sub_140251670  name: TESRegionDataManager::ConstructRegionData  // src: COMMONLIB (vtable slot 0x2: [[nodiscard]] virtual TESRegionData* ConstructRegionData(REGION_DATA_ID a_id) const)
// sub_140251670: dispatch on a2 (3..7) to a lazily-initialised pool alloc + constructor, TLS tag saved/restored around it.
void* TESRegionDataManager::ConstructRegionData(int aType /* name src: FO4_PDB */) {
    SKD_FN(140251670);
    (void)((void*)this);
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium)
    TagGuard tagGuard;  // src: GUESS (medium)
    tagGuard.tagSlot = &tlsBlock->allocTag;
    tagGuard.savedTag = *tagGuard.tagSlot;
    // Mark the thread with tag 0x65 while the region data is built; restored by the guard.
    *tagGuard.tagSlot = 0x65;
    TESRegionData* result = 0;  // src: GUESS (medium)
    if (aType == 3) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESRegionDataWeather* pooled = (TESRegionDataWeather*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (pooled) result = pooled->Construct_140253a80();
    } else if (aType == 4) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESRegionDataMap* pooled = (TESRegionDataMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (pooled) result = pooled->Construct_140251cb0();
    } else if (aType == 5) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESRegionDataLandscape* pooled = (TESRegionDataLandscape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (pooled) result = pooled->Construct_140250630();
    } else if (aType == 6) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESRegionDataGrass* pooled = (TESRegionDataGrass*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (pooled) result = pooled->Construct_14024ff60();
    } else if (aType == 7) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESRegionDataSound* pooled = (TESRegionDataSound*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (pooled) result = (TESRegionData*)pooled->Construct_140252bb0();
    }
    return result;
}

// sub_140251870  name: TESRegionDataManager::IsRegionDataObjects  // src: LE_MAP (?IsRegionDataObjects@TESRegionDataManager@@UBEPAVTESRegionDataObjects@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataObjects)
// sub_140251870: returns obj if obj->vfunc[0x18](obj) == 2, else null.
TESRegionData* TESRegionDataManager::AsRegionDataObjects(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(140251870);
    // GetType is declared as void* in the header, so it is cast at the call site.
    if (apData && ((unsigned int (*)(void*))(*(const TESRegionData_vtbl**)(apData))->GetType)(apData) == 2)
        return apData;
    return nullptr;
}

// sub_1402518b0  name: TESRegionDataManager::IsRegionDataWeather  // src: LE_MAP (?IsRegionDataWeather@TESRegionDataManager@@UBEPAVTESRegionDataWeather@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataWeather)
// sub_1402518b0: returns data if non-null and data->vtbl->GetType() == 3, else null.
TESRegionData* TESRegionDataManager::AsRegionDataWeather(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(1402518b0);
    // GetType is slot 3 (+0x18); header types it as void*, so the call is cast locally.
    if (apData && ((unsigned (*)(void*))(*(const TESRegionData_vtbl**)(apData))->GetType)(apData) == 3)
        return apData;
    return nullptr;
}

// sub_1402518f0  name: TESRegionDataManager::IsRegionDataMap  // src: LE_MAP (?IsRegionDataMap@TESRegionDataManager@@UBEPAVTESRegionDataMap@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataMap)
// sub_1402518f0: returns obj if obj && obj->vfunc[0x18]() == 4, else null.
TESRegionData* TESRegionDataManager::AsRegionDataMap(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(1402518f0);
    // vtbl slot 0x18/8 = 3 is GetType; a return of 4 marks the region data map type
    if (apData && ((unsigned (*)(void*))(*(const TESRegionData_vtbl**)(apData))->GetType)(apData) == 4)
        return apData;
    return nullptr;
}

// sub_140251930  name: TESRegionDataManager::IsRegionDataLandscape  // src: LE_MAP (?IsRegionDataLandscape@TESRegionDataManager@@UBEPAVTESRegionDataLandscape@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataLandscape)
TESRegionData* TESRegionDataManager::AsRegionDataLandscape(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(140251930);
    if (apData && ((unsigned int (*)(void*))(*(const TESRegionData_vtbl**)(apData))->GetType)(apData) == 5)
        return apData;
    return nullptr;
}

// sub_140251970  name: TESRegionDataManager::IsRegionDataGrass  // src: LE_MAP (?IsRegionDataGrass@TESRegionDataManager@@UBEPAVTESRegionDataGrass@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataGrass)
// Returns data if non-null and data->vtbl[0x18]() == 6 (GetType slot), else null.
TESRegionData* TESRegionDataManager::AsRegionDataGrass(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(140251970);
    if (apData && ((unsigned (*)(void*, ...))(*(const TESRegionData_vtbl**)(apData))->GetType)(apData) == 6)
        return apData;
    return nullptr;
}

// sub_1402519b0  name: TESRegionDataManager::IsRegionDataSound  // src: LE_MAP (?IsRegionDataSound@TESRegionDataManager@@UBEPAVTESRegionDataSound@@PAVTESRegionData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataManager::AsRegionDataSound)
// sub_1402519b0: returns data if non-null and data->vtbl->GetType() == 7, else null.
TESRegionData* TESRegionDataManager::AsRegionDataSound(TESRegionData* data) {
    SKD_FN(1402519b0);
    if (data && ((unsigned (*)(TESRegionData*))(*(const TESRegionData_vtbl**)(data))->GetType)(data) == 7)
        return data;
    return nullptr;
}

// sub_1402519f0  name: TESRegionDataManager::LoadRegionData  // src: COMMONLIB (vtable slot 0x9: virtual bool LoadRegionData(TESFile* a_file, TESRegion* a_region))
// Reconstructed sub_1402519f0 of SkyrimSE.exe 1.7.104.0
bool TESRegionDataManager::LoadRegionData(TESFile* file /* src: COMMONLIB (vtable slot 0x9 a_file) */, TESRegion* region /* src: COMMONLIB (vtable slot 0x9 a_region) */) {
    SKD_FN(1402519f0);
    TagScope tag(0x65);  // src: GUESS (low) scoped allocation tag for the nodes built below

    if (!file || !region) {
        return false;
    }

    this->lastLoadedRegion = region;

    // dispatch on the record type FourCC read from the file
    void* subObj = nullptr;  // src: GUESS (low) sub-object chosen per record type
    switch (file->GetCurrentSubRecordType()) {
    case 0x54414452: {
        uint64_t data /* name src: FO4_PDB */ = 0;  // name was: header (GUESS medium) 8-byte record header read from the file
        file->ReadData(&data, 8);
        if (*(uint8_t*)&file->isBigEndian != 0) {
            ByteSwapUInt32_4fe60(&data);
        }
        TESRegionData* created = (TESRegionData*)((void* (*)(void*, uint32_t))(*(const TESRegionDataManager_vtbl**)(this))->ConstructRegionData)(this, data);  // src: GUESS (medium) new object for this record type
        TESRegionDataManager_LoadRegionData_pRegData = created;
        if (created) {
            created->LoadDataHeader((const uint8_t*)&data);
            ListNode* list = (ListNode*)region->dataList;  // src: GUESS (medium) region's data list head
            TESRegionData* cur = (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData;  // src: GUESS (low) object to link into the list
            if (cur) {
                if (list->item) {
                    // existing head item: push it into a new node after the head
                    ListNode* node = new ListNode(list->item);  // src: GUESS (medium) overflow node
                    node->next = list->next;
                    list->next = node;
                    cur = (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData;
                }
                list->item = cur;
            }
        }
        break;
    }
    case 0x4E4F4349:
    case 0x4E4C4452:
        subObj = (*(const TESRegionDataManager_vtbl**)(this))->AsRegionDataLandscape(this, (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData);
        if (subObj) {
            ((void (*)(void*, char*))(*(const TESRegionDataLandscape_vtbl**)subObj)->LoadRegionDataLandscape)(subObj, (char*)file);
        }
        break;
    case 0x41534452:
    case 0x444D4452:
    case 0x44534452:
    case 0x4F4D4452:
        subObj = (*(const TESRegionDataManager_vtbl**)(this))->AsRegionDataSound(this, (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData);
        if (subObj) {
            ((TESRegionDataSound*)subObj)->Load(file);
        }
        break;
    case 0x53474452:
        subObj = (*(const TESRegionDataManager_vtbl**)(this))->AsRegionDataGrass(this, (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData);
        if (subObj) {
            ((void (*)(void*, char*))(*(const TESRegionDataGrass_vtbl**)subObj)->LoadRegionDataGrass)(subObj, (char*)file);
        }
        break;
    case 0x504D4452: {
        TESRegionDataMap* mpObj = (*(const TESRegionDataManager_vtbl**)(this))->AsRegionDataMap(this, (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData);  // src: GUESS (low) per-type sub-object
        if (mpObj) {
            mpObj->LoadRegionDataMap(file);
        }
        break;
    }
    case 0x54574452: {
        TESRegionDataWeather* wtObj = (*(const TESRegionDataManager_vtbl**)(this))->AsRegionDataWeather(this, (TESRegionData*)TESRegionDataManager_LoadRegionData_pRegData);  // src: GUESS (low) per-type sub-object
        if (wtObj) {
            ((void (*)(void*, char*, char*))(*(TESRegionDataWeather_vtbl**)(wtObj))->LoadRegionDataWeather)(wtObj, (char*)file, (char*)region);
        }
        break;
    }
    default:
        break;
    }

    return true;
}

// sub_140251c70  name: TESRegionDataManager::~TESRegionDataManager  // src: COMMONLIB (vtable slot 0x0: virtual ~TESRegionDataManager())
// TESRegionDataManager scalar deleting dtor: set vtable, conditionally free (size 0x10), return this.
TESRegionDataManager* TESRegionDataManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140251c70);
    *(void**)this = TESRegionDataManager_vftable;
    // bit 0 of the flags requests freeing the 0x10-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140251ca0  name: TESRegionDataManager::GetLastLoadedRegion  // src: COMMONLIB (vtable slot 0x1)
TESRegion* TESRegionDataManager::GetLastLoadedRegion() {
    SKD_FN(140251ca0);
    return this->lastLoadedRegion;
}
