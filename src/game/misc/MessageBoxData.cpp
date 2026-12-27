// MessageBoxData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageBoxData.h
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/IMessageBoxCallback.h"
#include "types/MessageBoxData.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405821b0_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405821b0_a0 {
    unsigned char _pad_0[0x8];
    short unk08;  // 08
    unsigned char _pad_A[0xE];
    int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    int unk38;  // 38
};
}

namespace {
// Struct_140963f40_sharedSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140963f40_sharedSlot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140575b30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140575b30_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140575b30_self) == 0x28, "Struct_140575b30_self layout");
}

// Opaque_140962940_buttons: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140962940_buttons;

namespace {
// Struct_140963f40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140963f40_entry {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140963f40_entry) == 0x10, "Struct_140963f40_entry layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418eec18[];
extern "C" char vtbl_1418eec40[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char str_141b58020[];
extern "C" void BSString_Set_0d710(char*, const char*, int);  // 14010d710
extern "C" void BSTArrayBase_InitialReserve(char*, void*, unsigned int, int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(char*, void*, unsigned int, int);  // 140ce0a20
namespace {
struct Functor {
    void* vt;
    char* arr;
    Functor(char* a) {
        vt = vtbl_1417e16e8;
        arr = a;
    }
    ~Functor() { vt = vtbl_1417e1408; }
};
}

// sub_140575b30  name: MessageBoxData::~MessageBoxData  // src: COMMONLIB (vtable slot 0x0: ~MessageBoxData() override)
// IUIMessageData scalar deleting dtor: release +0x40 refcount, dtor +0x20/+0x10, set vtbl, optional free.
MessageBoxData* MessageBoxData::DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = also free the block */) {
    SKD_FN(140575b30);
    Struct_140575b30_self* self = (Struct_140575b30_self*)this;
    IMessageBoxCallback* refHolder = this->callback;  // src: GUESS (medium) refcounted object at +0x40
    // Drop our reference; destroy the held object when the count hits zero.
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    BSTArray_BSString_dtor((char*)&self->unk20);
    FreeBlockAndNull((void**)&self->unk10);
    self->unk00 = IUIMessageData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (MessageBoxData*)self;
}

// sub_1405821b0  name: MessageBoxData::MessageBoxData  // src: GUESS (confidence: medium) (constructor, vtable store, trailing fields)
// sub_1405821b0 -- MessageBoxData constructor: vtable, header word, two embedded members
// (+0x20 / +0x30), then the trailing fields (index -1, capacity 10).
// (Retail's unwind map: state0 base cleanup sub_1405759b0, state1 slot(+0x10) dtor sub_14010d6a0,
// state2 member A (+0x20) dtor sub_140ce0f30 with a separately spilled member pointer.)
MessageBoxData* MessageBoxData::Construct_1405821b0() noexcept {
    SKD_FN(1405821b0);
    MessageBoxData* self = this;
    ((Struct_1405821b0_a0*)((void**)self))->unk08 = 0;
    ((void**)self)[0] = vtbl_1418eec40;
    *(void**)&self->bodyText.data = 0;
    ((Struct_1405821b0_a0*)((void**)self))->unk18 = 0;
    BSTArrayHeapAllocator_ctor((char*)&((MessageBoxData*)((void**)self))->buttonText.data);
    BSTArrayBase_ctor((char*)&((MessageBoxData*)((void**)self))->buttonText.size);
    ((Struct_1405821b0_a0*)((void**)self))->unk38 = 0;
    self->cancelButtonIndex = -1;
    *(void**)&self->callback = 0;
    *(void**)&self->menuDepth = (void*)10;
    return self;
}

// sub_140963f40  name: MessageBoxData::MessageBoxData  // src: GUESS (confidence: medium) (ctor-style init of buffers and shared ref)
MessageBoxData* MessageBoxData::Construct_140963f40(const char** name /* src: GUESS (medium) */, char* srcEntries__p /* src: GUESS (medium) */, Opaque_140962940_buttons* sharedPtr /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, int initValue /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    clib::BSTArray<void>* srcEntries = (clib::BSTArray<void>*)srcEntries__p;
    SKD_FN(140963f40);
    MessageBoxData* self /* src: GUESS (high) */ = this;
    s64* sharedSlot = (s64*)sharedPtr;  // src: GUESS (low)
    this->unk08 = 0;
    *(void**)self = vtbl_1418eec40;
    Struct_140963f40_entry* text = (Struct_140963f40_entry*)&self->bodyText;  // src: GUESS (low)
    text->unk00 = 0;
    text->unk08 = 0;
    const char* nameStr = *name;  // src: GUESS (medium)
    const char* str = str_141b58020;  // src: GUESS (low)
    if (nameStr)
        str = nameStr;
    BSString_Set_0d710((char*)text, str, 0);
    BSTArrayHeapAllocator_ctor((char*)&self->buttonText);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->buttonText.size);  // src: GUESS (low)
    {
        Functor f((char*)&self->buttonText);  // src: GUESS (low)
        BSTArrayBase_InitialReserve((char*)&self->buttonText.size, &f, srcEntries->size, 0x10);  // src: GUESS (low)
    }
    unsigned int count = srcEntries->size;  // src: GUESS (medium)
    if (count) {
        const char** it = (const char**)srcEntries->data;  // src: GUESS (medium)
        const char** end = &it[2 * count];  // src: GUESS (medium)
        if (it != end) {
            do {
                unsigned int index;  // src: GUESS (medium)
                {
                    Functor f((char*)&self->buttonText);  // src: GUESS (low)
                    index = BSTArrayBase_AddUninitialized((char*)&self->buttonText.size, &f, this->buttonText.capacity, 0x10);  // src: GUESS (low)
                }
                if (index != 0xFFFFFFFF) {
                    Struct_140963f40_entry* entry = &((Struct_140963f40_entry*)this->buttonText.data)[index];  // src: GUESS (medium)
                    entry->unk00 = 0;
                    entry->unk08 = 0;
                    const char* value = str_141b58020;  // src: GUESS (low)
                    if (*it)
                        value = *it;
                    BSString_Set_0d710((char*)entry, value, 0);
                }
                it += 2;
            } while (it != end);
            sharedSlot = (s64*)sharedPtr;
        }
    }
    this->warningType = initValue;
    this->cancelButtonIndex = -1;
    *(long long*)&this->callback = *sharedSlot;
    if (*sharedSlot)
        _InterlockedIncrement((volatile long*)&((Struct_140963f40_sharedSlot*)(*sharedSlot))->unk08[0]);
    this->menuDepth = extra;
    this->buttonPressOffset = flag;
    *(short*)&self->useHtml = 0;
    *(char*)&this->isCancellable = 0;
    return self;  // src: GUESS (low)
}
