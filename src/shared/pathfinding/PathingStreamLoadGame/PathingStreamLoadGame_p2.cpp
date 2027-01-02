// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IBSTCreator.h"
#include "engine_views.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include <stddef.h>
#include "types/Struct_14121fc10.h"
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"

namespace {
// Struct_14121fcb0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121fcb0_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char priority[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char actorId[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14121fcb0_elem) == 0x40, "Struct_14121fcb0_elem layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_1fc10(Struct_14121fc10* arr, unsigned front, unsigned count);
extern "C" long long MovementAvoidancePriority_Read(char* self, PathingStreamLoadGame* arStream);  // 14121ffe0

// sub_14079adb0  name: BSPathingStream::Trait<BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount>>::Read  // src: LE_MAP (matched by reading the code, confidence: high: reads type id, creates that MovementMessage through its factory, lets it read itself; LE map)
// Lazy-init TLS-guarded hash lookup with refcounted result swap (sub_14079adb0).
char PathingStreamLoadGame::sub_14079adb0(void** cachedRef /* src: GUESS (medium) */) {
    SKD_FN(14079adb0);
    return creator_managers::Load<creator_managers::MovementMessages>(this, *(hash_map::Ref<creator_managers::Readable<3>>*)cachedRef);
}

// sub_14121fcb0  name: BSTArray<AvoidActorInfo,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@UAvoidActorInfo@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.5, 3.5 above the next one)
// sub_14121fcb0: query count via vtable, grow/refresh array a2 and visit each 0x40-byte element through a1's vtable.
char PathingStreamLoadGame::sub_14121fcb0(Struct_14121fc10* list /* src: GUESS (medium) */) {
    SKD_FN(14121fcb0);
    unsigned queried;  // src: GUESS (medium) (count returned by visitor vtable slot 0x20)
    unsigned visitCount;  // src: GUESS (medium) (copy of queried, returned on exit)
    unsigned index;  // src: GUESS (high) (loop index over elements)
    unsigned newCount;  // src: GUESS (medium) (queried count, stored back into list)
    unsigned curCount;  // src: GUESS (medium) (current element count in list)
    unsigned capacity;  // src: GUESS (medium) (allocated capacity of list)
    bool grown;  // src: GUESS (medium) (result of grow call)
    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_4)(this, &queried);
    visitCount = queried;
    index = 0;
    newCount = queried;
    if (!queried)
        goto L12;
    curCount = list->count;
    if (queried == curCount)
        goto L12;
    capacity = list->unk08;
    if (queried > capacity) {
        if (capacity)
            grown = BSTArrayHeapAllocator_Reallocate((void**)list, queried, curCount, 0, 0, 0x40);
        else
            grown = BSTArrayHeapAllocator_Allocate((void**)list, queried, 0x40);
        if (!grown) {
            visitCount = queried;
            goto L13;
        }
        curCount = list->count;
        BSTArray_ConstructDefaultItems_1fc10(list, curCount, newCount - curCount);
        visitCount = queried;
    } else if (queried >= curCount) {
        BSTArray_ConstructDefaultItems_1fc10(list, curCount, newCount - curCount);
        visitCount = queried;
    }
L12:
    list->count = newCount;
L13:
    if (visitCount) {
        // Visit each 0x40-byte element: fields are passed to the visitor's vtable callbacks.
        do {
            Struct_14121fcb0_elem* elem /* src: GUESS (medium) (0x40-byte element of list) */ = (Struct_14121fcb0_elem*)((char*)list->entries + ((size_t)index << 6));
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoReadNumericID_C)(this, &elem->actorId);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, elem);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk04);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk08);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk0C);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk10);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk14);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk30);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk34);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk18);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk1C);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk20);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_1)(this, &elem->unk38);
            MovementAvoidancePriority_Read((char*)&elem->priority, this);
            ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(this))->DoRead_A)(this, &elem->unk3C);
            ++index;
        } while (index < queried);
    }
    return 1;
}
