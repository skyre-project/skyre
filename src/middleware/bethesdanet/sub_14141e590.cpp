// name: NetTaskBuilder::Build  // src: GUESS (confidence: low) (builds a 0x340-byte task object from a source object at a1+8; the class and its RTTI name are not identified)
// sub_14141e590: allocates a 0x340-byte object, moves the owned pointer out of the source's slot 2 result into it,
// copies a few fields from the source and returns the object through a2, together with sub_14141c400 as its second word.

#include <cstddef>
#include "global_names.h"  // global names

extern "C" char vtbl_141b12e48;
extern "C" char vtbl_141b12e60;
extern "C" void* bnet_DeleteObject_1c400(void* self);  // 14141c400
extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator

namespace {

// Struct_14141e590_source: the fields this function reads of a1; src: SHAPE (a view, class not known)
struct Struct_14141e590_source {
    unsigned char _pad_0[0x8];
    void* source;  // 08  object whose vtable slot 2 fills a block of the new object
    unsigned char _pad_10[0x68];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x2B0];
    unsigned long long unk330;  // 330
};
static_assert(sizeof(Struct_14141e590_source) == 0x338, "Struct_14141e590_source layout");

// Struct_14141e590_owned: an owned pointer and its deleter, two words; src: SHAPE (class not known)
struct Struct_14141e590_owned {
    void* ptr;                          // 00
    void* deleter;                      // 08
};
static_assert(sizeof(Struct_14141e590_owned) == 0x10, "Struct_14141e590_owned layout");

// Struct_14141e590_task: the object this function allocates, fields as it writes them; src: SHAPE (class not known)
struct Struct_14141e590_task {
    void* vtable;                       // 00
    void* owned;                        // 08  src: GUESS (confidence: medium) (the pointer moved out of the source)
    void* ownedDeleter;                 // 10  src: GUESS (confidence: medium) (its deleter)
    unsigned char inlineStorage[0x60];          // 18  block filled by the source's slot 2  src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned short unk90;               // 90
    unsigned char _pad_92[0x6];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x4F];
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned char unk130;               // 130
    unsigned char _pad_131[0x1FF];
    unsigned long long unk330;          // 330
    unsigned char unk338;               // 338
    unsigned char _pad_339[0x7];
};
static_assert(sizeof(Struct_14141e590_task) == 0x340, "Struct_14141e590_task layout");
static_assert(offsetof(Struct_14141e590_task, unk78) == 0x78, "task unk78");
static_assert(offsetof(Struct_14141e590_task, unk330) == 0x330, "task unk330");

typedef Struct_14141e590_owned* (*FillOwnedFn)(void* self, Struct_14141e590_owned* out, void* block, unsigned int size, unsigned int flag);

}  // namespace

extern "C" void** sub_14141e590(Struct_14141e590_source* a1 /* src: GUESS (high) */, void** dest /* src: GUESS (high) */) {
    Struct_14141e590_task* task = (Struct_14141e590_task*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14141e590_task));
    task->vtable = &vtbl_141b12e48;

    if (a1->source) {
        Struct_14141e590_owned fromCall;  // the result the source fills in
        void** sourceVtable = *(void***)a1->source;
        Struct_14141e590_owned* moved = ((FillOwnedFn)sourceVtable[2])(a1->source, &fromCall, task->inlineStorage, 0x60u, 0u);
        task->owned = moved->ptr;
        task->ownedDeleter = moved->deleter;
        moved->ptr = nullptr;
        moved->deleter = nullptr;
        if (fromCall.deleter)
            ((void (*)(void*))fromCall.deleter)(fromCall.ptr);
    } else {
        task->owned = nullptr;
        task->ownedDeleter = nullptr;
    }

    task->unk78 = 0xFFFFFFFFFFFFFFFFull;
    task->unk80 = 0;
    task->unk88 = 0;
    task->unk90 = 0;
    task->unk98 = 0;
    task->unkA0 = 0;
    task->unkA8 = 0;
    task->unkB0 = 0;
    task->unkB8 = 0;
    task->unkA0 = task->unk98;
    task->unk108 = 0;
    task->unk110 = 0;
    task->unk118 = 0;
    task->unk120 = 0;
    task->unk128 = 0;
    task->unk130 = 0;
    task->unk118 = task->unk110;
    task->unk330 = 0;
    task->unk338 = 0;

    task->unk78 = a1->unk78;
    task->unk330 = a1->unk330;
    task->vtable = &vtbl_141b12e60;

    dest[0] = task;
    dest[1] = reinterpret_cast<void*>(&bnet_DeleteObject_1c400);
    return dest;
}
