// BGSDebris: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDebris.h
#include "polymorphic_object.h"
#include "types/Struct_14025f830.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSDebris.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESFile.h"
#include <string.h>
#include <new>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14025f830_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f830_old {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14025f830_old) == 0x10, "Struct_14025f830_old layout");
}

namespace {
// Struct_14025f830_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f830_res {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk38;                        // 38
    unsigned char _pad_40[0x18];
    unsigned int queuedCapacity;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    unsigned char queuedCount[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14025f830_res) == 0x88, "Struct_14025f830_res layout");
}
// Opaque_140260200_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140260200_context;

// Opaque_14025f530_edidBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025f530_edidBuf;

namespace {
// Struct_14025f830_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f830_entry {
    unsigned char _pad_0[0x8];
    void* modelPath;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025f830_entry) == 0x10, "Struct_14025f830_entry layout");
}

namespace {
// Struct_14025f830_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025f830_node {
    long long debrisData;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025f830_node) == 0x10, "Struct_14025f830_node layout");
}
extern "C" char DAT_14180c3e8[];
extern "C" char DAT_14180c5c8[];
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* BSSimpleList_ForEachOrClear(void** list, long long (*callback)(void*, void*), Opaque_140260200_context* a3);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ArrField {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrField() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct DebrisData {
    uint64_t unk0;
    void* ptr8;
    ArrField arr10;
    ArrField arr28;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x40);
    }

    __forceinline ~DebrisData() {
        void* p = ptr8;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct ListNode {
    DebrisData* item;
    ListNode* next;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x10);
    }

    __forceinline ~ListNode() {
        BSSimpleList_ForEachOrClear((void**)this, nullptr, nullptr);
    }
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChildDataChunkIntoArrays_eaf40();  // 1401eaf40
extern "C" void BGSDebrisData_SetFileName(char* self, const char* src);  // 14025ea10
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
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

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct SubPartA {
    char pad[0x10];
    __forceinline SubPartA() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~SubPartA() {
        MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)this);
    }
};

struct SubPartB {
    char pad[0x8];
    __forceinline SubPartB() {
        BSTArrayBase_ctor((char*)this);
    }
};

struct PairMember {
    SubPartA a;
    SubPartB b;
    __forceinline PairMember() : a(), b() {}
    __forceinline ~PairMember() {}
};

struct DataNode {
    uint16_t type;
    uint16_t pad2;
    uint32_t pad4;
    uint64_t zero8;
    PairMember p1;
    PairMember p2;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) {
        ((void (*)(void*, size_t))operator_delete_sized)(p, size);
    }

    __forceinline DataNode() : type(0xA), zero8(0), p1(), p2() {}
};

}
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self);  // 140fc8380
extern "C" void* BSModelDB_QueuedHandles_AddRequest(void* a, void* b, void* c);  // 140fc98c0
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BGSDebris_ClearEntryList(char* a1);  // 14025fe40
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_14180c3e8[];
extern "C" char vtbl_14180c5c8[];
namespace {

struct ArrField_14025ff60 {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrField_14025ff60() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct DebrisData_14025ff60 {
    uint64_t unk0;
    void* ptr8;
    ArrField_14025ff60 arr10;
    ArrField_14025ff60 arr28;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x40);
    }

    __forceinline ~DebrisData_14025ff60() {
        void* p = ptr8;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct ListNode_14025ff60 {
    DebrisData_14025ff60* item;
    ListNode_14025ff60* next;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x10);
    }

    __forceinline ~ListNode_14025ff60() {
        BGSDebris_ClearEntryList((char*)this);
    }
};

struct Base1 {
    void* vftable;
    uint64_t unk8[3];
    __forceinline ~Base1() {
        TESForm_dtor_e3350(&vftable);
    }
};

struct Base2 {
    void* vftable;
    __forceinline ~Base2() {
        vftable = vtbl_1417df548;
    }
};

struct DebrisList {
    DebrisData_14025ff60* item;
    ListNode_14025ff60* next;
    __forceinline ~DebrisList() {
        BGSDebris_ClearEntryList((char*)this);
    }
};

struct BGSDebris_14025ff60 : Base1, Base2 {
    DebrisList list;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x38);
    }

    __forceinline ~BGSDebris_14025ff60() {
        Base1::vftable = vtbl_14180c3e8;
        Base2::vftable = vtbl_14180c5c8;
        while (list.next || list.item) {
            DebrisData_14025ff60* d = list.item;
            if (d)
                delete d;
            ListNode_14025ff60* n = list.next;
            if (n) {
                list.next = n->next;
                list.item = n->item;
                n->next = nullptr;
                delete n;
            } else {
                list.item = nullptr;
            }
        }
    }
};

}

// sub_14025eb30  name: BGSDebris::BGSDebris  // src: FO4_PDB (order: between 14025e2c0 and 14025f3f0; same size, bytes alike, no other candidate close; FO4 size 58, here 58)
BGSDebris* BGSDebris::Construct() {
    SKD_FN(14025eb30);
    // base form init first, then the vtable pointers overwrite it
    this->TESForm::Construct();
    (*(void**)this) = BGSDebris_vftable;
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = BGSDebris_vftable_BGSPreloadable;
    // clear the data list head/tail
    this->data.item = nullptr;
    this->data.next = nullptr;
    this->formType = 0x58;
    return this;
}

// sub_14025f3f0  name: BGSDebris::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// BGSDebris::ClearData: clears and frees the debris data list held at self->data (+0x28)
void BGSDebris::ClearData() {
    SKD_FN(14025f3f0);
    // data list head lives at offset 0x28 (BGSDebris::data)
    DebrisData** pItem = (DebrisData**)&this->data;  // src: GUESS (medium) (list head item slot at +0x28)
    ListNode** pNext = (ListNode**)&this->data.next;  // src: GUESS (medium) (list head next slot at +0x30)
    while (*pNext || *pItem) {
        DebrisData* d = *pItem;  // src: GUESS (medium) (current debris item)
        if (d)
            delete d;
        ListNode* n = *pNext;  // src: GUESS (medium) (current list node)
        if (n) {
            *pNext = n->next;
            *pItem = n->item;
            n->next = nullptr;
            delete n;
        } else {
            *pItem = nullptr;
        }
    }
}

// sub_14025f530  name: BGSDebris::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14025f530: form 0x58 chunk loader (EDID, OBND, VMAD, DATA, MODT)
bool BGSDebris::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14025f530);
    if ((uint8_t)mod->GetTESForm() != 0x58)
        return false;

    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned char* node = nullptr;  // src: GUESS (medium) last DATA-built node, used by MODT
    unsigned chunkSig = mod->GetCurrentSubRecordType();  // src: GUESS (medium) current subrecord signature
    if (chunkSig) {
        do {
            switch (chunkSig) {
            case 0x44494445: {  // 'EDID'
                TagScope tag(0x65);
                ScrapBuffer buf(mod->actualChunkSize);
                Opaque_14025f530_edidBuf* edidBuf = (Opaque_14025f530_edidBuf*)buf.ptr;  // src: GUESS (medium) editor ID text buffer
                mod->ReadData(edidBuf, 0x200);
                this->SetFormEditorID((const char*)edidBuf);
                break;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x41544144: {  // 'DATA'
                unsigned dataLen = mod->actualChunkSize;  // src: GUESS (medium) DATA chunk size
                ScrapBuffer buf(dataLen);
                char* dataBuf = (char*)buf.ptr;  // src: GUESS (medium) DATA chunk contents
                mod->ReadData(dataBuf, dataLen);
                const char* dataEnd = dataBuf + dataLen;  // src: GUESS (medium) end of DATA chunk
                if (dataBuf < dataEnd) {
                    unsigned char kind = *dataBuf;  // src: GUESS (low) leading type byte
                    const char* nameStr = dataBuf + 1;  // src: GUESS (medium) string after type byte
                    size_t nameLen = strlen(nameStr);  // src: GUESS (low)
                    const char* afterName = nameStr + 1 + nameLen;  // src: GUESS (low)
                    unsigned char trailer = 0;  // src: GUESS (low) optional byte after the string
                    if (afterName < dataEnd)
                        trailer = *afterName;
                    if (nameStr && kind && strlen(nameStr) != 0) {
                        node = (unsigned char*)new DataNode();
                        node[0] = kind;
                        BGSDebrisData_SetFileName((char*)node, nameStr);
                        node[1] = trailer;
                        this->AddDebrisData((Struct_14025ea10*)node);
                    } else {
                        node = nullptr;
                    }
                }
                break;
            }
            case 0x54444F4D:  // 'MODT'
                if (node) {
                    reinterpret_cast<void (*)(void*, void*, char*)>(&TESModel_LoadModelChildDataChunkIntoArrays_eaf40)(
                        node + 0x10, node + 0x28, (char*)mod);
                }
                break;
            default:
                break;
            }
            if (!mod->NextChunk())
                break;
            chunkSig = mod->GetCurrentSubRecordType();
        } while (chunkSig);
    }

    reinterpret_cast<unsigned int (*)(char*, bool)>(&TESForm_SetInitialized)((char*)this, true);
    return true;
}

// sub_14025f830  name: BGSDebris::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSDebris@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSDebris (+0x20))
// sub_14025f830: walk node list at a1+8, lazily create resource at a2+8, call sub_140fc98c0 per entry.
void** BGSDebris::QueueModelsImpl(Struct_14025f830* holder /* src: GUESS (medium) */) {
    SKD_FN(14025f830);
    BGSDebris* list /* src: GUESS (medium) */ = this;
    void** ret = (void**)_AddressOfReturnAddress();  // src: GUESS (low)
    Struct_14025f830_node* node = (Struct_14025f830_node*)&list->sourceFiles;  // src: GUESS (medium)
    if (node) {
        do {
            Struct_14025f830_entry* entry = (Struct_14025f830_entry*)node->debrisData;  // src: GUESS (medium)
            if (entry) {
                unsigned desc[4];  // src: GUESS (low)
                desc[0] = 1;
                desc[1] = 3;
                desc[2] = 0x1010001;
                // lazily create the holder's resource on first use
                if (holder->queuedHandles == nullptr) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                    char* fresh = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
                    Struct_14025f830_res* res = (Struct_14025f830_res*)fresh;  // src: GUESS (medium)
                    if (fresh) {
                        ((void (*)(char*, unsigned, void*))BSQueuedResourceCollectionBase_ctor_c8380)(fresh, holder->unk18, holder->unk10);
                        res->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
                        res->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
                        res->queuedCapacity = 0x80000000u;
                        BSTArrayBase_ctor((char*)&res->queuedCount);
                        res->vtbl = TESModelDB_TESQueuedHandles_vftable;
                        res->unk38 = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
                    } else {
                        res = 0;
                    }
                    Struct_14025f830_old* old = (Struct_14025f830_old*)holder->queuedHandles;  // src: GUESS (medium)
                    if ((char*)res != (char*)old) {
                        if (res)
                            _InterlockedIncrement((volatile long*)&res->refCount);
                        holder->queuedHandles = res;
                        if (old) {
                            // drop the previous reference; destroy when it was the last one
                            if (_InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                                ((PolymorphicObject*)old)->DeletingDtor(1);
                        }
                    }
                }
                ret = (void**)BSModelDB_QueuedHandles_AddRequest(holder->queuedHandles, entry->modelPath, desc);  // src: GUESS (low)
            }
            node = (Struct_14025f830_node*)node->next;
        } while (node);
    }
    return ret;  // src: GUESS (low)
}

// sub_14025ff60  name: BGSDebris::~BGSDebris  // src: COMMONLIB (vtable slot 0x0: ~BGSDebris() override)
// sub_14025ff60: BGSDebris scalar deleting destructor
BGSDebris* BGSDebris::DeletingDtor(unsigned int flags) {
    SKD_FN(14025ff60);
    BGSDebris_14025ff60* self = (BGSDebris_14025ff60*)this;
    self->BGSDebris_14025ff60::~BGSDebris_14025ff60();
    if (flags & 1)
        BGSDebris_14025ff60::operator delete(self, sizeof(BGSDebris_14025ff60));
    return (BGSDebris*)self;
}
