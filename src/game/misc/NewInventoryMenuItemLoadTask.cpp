// NewInventoryMenuItemLoadTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NewInventoryMenuItemLoadTask.h
#include "types/TESModel.h"
#include "types/NewInventoryMenuItemLoadTask.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
struct QueuedFile;
struct TESModel;
struct TESObjectREFR;

namespace {
// Struct_14093f990_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093f990_p {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14093f990_p) == 0x10, "Struct_14093f990_p layout");
}

namespace {
// Struct_14093f990_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093f990_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESBoundObject)
    unsigned char _pad_1B[0x15];
    unsigned char model[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f990_item) == 0x38, "Struct_14093f990_item layout");
}

namespace {
// Struct_14093f990_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093f990_arr {
    int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f990_arr) == 0x20, "Struct_14093f990_arr layout");
}

namespace {
// Struct_14093f990_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093f990_elem {
    void* handle;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14093f990_elem) == 0x10, "Struct_14093f990_elem layout");
}
extern "C" long long BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(void* a);  // 14025d580
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* a);  // 140ecd3f0
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* a);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* ModelLoader_BoundObjectInfo_ctor(void* out, void* a, TESObjectREFR* obj);  // 140195780
extern "C" int TESModelDB_Request(TESModel* obj, void* a2, QueuedFile* a3, void* a4);  // 1401d15a0
extern "C" void NiPointer_Release_9adc0(void* objSlot);  // 14019adc0
extern "C" char vtbl_1417eab50[];
extern "C" char vtbl_1417e1408[];
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
    __forceinline IAllocatorFunctor(void* alloc) : vftable(vtbl_1417eab50), allocator(alloc) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct SmartPtr {
    Struct_14093f990_p* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() { NiPointer_Release_9adc0(&p); }
};

struct FixedStr {
    char* s;
    __forceinline FixedStr() : s(nullptr) {}
    __forceinline FixedStr(char* const* src) { BSFixedString_ctor_b1040(&s, (void*)src); }
    __forceinline ~FixedStr() { BSFixedString_Release(&s); }
};

struct Pair {
    SmartPtr sp;
    FixedStr fs;
    __forceinline Pair(SmartPtr& other_sp, FixedStr& other_fs) : sp(), fs(&other_fs.s) {
        sp.p = other_sp.p;
        other_sp.p = nullptr;
    }
};

struct Out12 {
    void** ptr;
    uint32_t val;
    uint32_t pad;
};

struct Arg4 {
    uint32_t v0;
    uint32_t v1;
    uint32_t v2;
    uint32_t pad;
};
}
namespace {
}

// sub_14093f810  name: NewInventoryMenuItemLoadTask::`scalar deleting destructor'  // src: LE_MAP (??_GNewInventoryMenuItemLoadTask@@UAEPAXI@Z, matched by vtable slot 0x0 of NewInventoryMenuItemLoadTask)
// sub_14093f810: calls three init/cleanup helpers on a1 (+0x58, +0x38, a1), then conditionally calls sub_1415a743c(a1, 0x90) when bit 0 of a2 is set; returns a1.
NewInventoryMenuItemLoadTask* NewInventoryMenuItemLoadTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14093f810);
    BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(&this->resourceHandles);
    BSResource_IEntryDB_PostFlushNotify_dtor(this->unk38);
    QueuedFile_dtor_c79a0((QueuedFile*)this);
    // bit 0 of flags gates the extra call with 0x90
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_14093f990  name: NewInventoryMenuItemLoadTask::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@NewInventoryMenuItemLoadTask@@MAEXXZ, matched by vtable slot 0xe of NewInventoryMenuItemLoadTask)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstructs sub_14093f990: queries an item and appends the resulting smart-pointer/string pair to a small array.
void NewInventoryMenuItemLoadTask::DoRequestHandles() {
    SKD_FN(14093f990);
    Out12 out;  // src: GUESS (medium)
    ModelLoader_BoundObjectInfo_ctor(&out, this->boundObject, (TESObjectREFR*)this->unk88);
    TESModel* str_slot = (TESModel*)out.ptr;  // src: GUESS (low)
    Struct_14093f990_item* item = (Struct_14093f990_item*)this->boundObject;  // src: GUESS (medium)
    if (item->formType == 0x22) {
        str_slot = (TESModel*)(item ? (char*)&item->model : nullptr);
    }

    SmartPtr sp;  // src: GUESS (medium)
    Arg4 requestOptions;  // src: GUESS (low)
    requestOptions.v0 = out.val;
    requestOptions.v1 = 7;
    requestOptions.v2 = 0x1010001;
    TESModelDB_Request(str_slot, &sp.p, (QueuedFile*)this, &requestOptions);

    FixedStr fs;  // src: GUESS (medium)
    if (sp.p) {
        uint32_t flags = sp.p->unk0C;  // src: GUESS (low)
        bool count_flag = (((flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0;  // src: GUESS (low)

        {
            Pair pair(sp, fs);  // src: GUESS (medium)
            Struct_14093f990_arr* arr = (Struct_14093f990_arr*)&this->resourceHandles;  // src: GUESS (low)
            unsigned int slot;  // src: GUESS (low)
            {
                IAllocatorFunctor fn(((char*)arr));  // src: GUESS (medium)
                long cap = arr->capacity;  // src: GUESS (low)
                _bittestandreset(&cap, 31);
                slot = BSTArrayBase_AddUninitialized(&arr->count, &fn, cap, 0x10);
            }
            char* base;  // src: GUESS (low)
            if (arr->capacity < 0)
                base = (char*)&arr->entries;
            else
                base = (char*)arr->entries;
            Struct_14093f990_elem* elem = (Struct_14093f990_elem*)(base + ((size_t)slot << 4));  // src: GUESS (low)
            elem->handle = pair.sp.p;
            pair.sp.p = nullptr;
            BSFixedString_ctor_b1040(&elem->name, &pair.fs.s);
        }

        if (count_flag) {
            ++this->unk50;
        }
    }
}

// sub_14093f980  name: NewInventoryMenuItemLoadTask::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@NewInventoryMenuItemLoadTask@@MAEXXZ, matched by vtable slot 0xd of NewInventoryMenuItemLoadTask)
// sub_14093f980: stores state 5 at +0xC and executes an sfence barrier.
void NewInventoryMenuItemLoadTask::DoOnCollectionFinished() {
    SKD_FN(14093f980);
    this->unk0C = 5;
    _mm_sfence();
}
