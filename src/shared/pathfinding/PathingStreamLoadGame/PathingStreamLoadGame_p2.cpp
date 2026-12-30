// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IBSTCreator.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/Struct_14121fc10.h"
#include "global_names.h"  // global names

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

namespace {
// Struct_14079adb0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079adb0_result {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079adb0_result) == 0x10, "Struct_14079adb0_result layout");
}

namespace {
// Struct_14079adb0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079adb0_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079adb0_held) == 0x10, "Struct_14079adb0_held layout");
}

namespace {
// Struct_14079adb0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079adb0_prev {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079adb0_prev) == 0x10, "Struct_14079adb0_prev layout");
}

namespace {
// Struct_14079adb0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079adb0_blk {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14079adb0_blk) == 0x2A10, "Struct_14079adb0_blk layout");
}
namespace {
// Struct_14079adb0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079adb0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14079adb0_entry) == 0x18, "Struct_14079adb0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void sub_14179da40(void);
extern "C" int DAT_14324fd68;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_14324f74c;
extern "C" void* DAT_14324f758;
extern "C" unsigned DAT_14324f754;
extern "C" void* DAT_14324fd60;
extern "C" char DAT_14324f748[];
extern "C" char DAT_1420b80b8[];
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_1fc10(Struct_14121fc10* arr, unsigned front, unsigned count);
extern "C" long long MovementAvoidancePriority_Read(char* self, PathingStreamLoadGame* arStream);  // 14121ffe0

// sub_14079adb0  name: BSPathingStream::Trait<BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount>>::Read  // src: LE_MAP (matched by reading the code, confidence: high: reads type id, creates that MovementMessage through its factory, lets it read itself; LE map)
// Lazy-init TLS-guarded hash lookup with refcounted result swap (sub_14079adb0).
char PathingStreamLoadGame::sub_14079adb0(void** cachedRef /* src: GUESS (medium) */) {
    SKD_FN(14079adb0);
    unsigned key;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    void* result;  // src: GUESS (medium)
    Struct_14079adb0_prev* prev;  // src: GUESS (medium)
    Struct_14079adb0_entry* entry;  // src: GUESS (medium)
    IBSTCreator* obj;  // src: GUESS (medium)
    this->DoRead_4(&key);
    if (key) {
        result = 0;
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) TLS slot table
        Struct_14079adb0_blk* blk = (Struct_14079adb0_blk*)tls[g_tls_index];  // src: GUESS (low) per-thread block
        int tv = blk->initEpoch;  // src: GUESS (low) thread-local version
        // Rebuild the shared table once per version bump, under the guard lock.
        if (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard > tv) {
            crt_Init_thread_header(&BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard);
            if (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard == -1) {
                crt_memset(BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data_2, 0, 0x620);
                *(unsigned long long*)&BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr = 0;
                BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_2 = BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data;
                BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_int = 0;
                BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_3 = 0;
                crt_atexit(sub_14179da40);
                crt_Init_thread_footer(&BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&hash, key);
        if (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_3) {
            unsigned idx = (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr - 1) & hash;  // src: GUESS (medium) bucket index
            entry = &((Struct_14079adb0_entry*)BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_3)[(size_t)idx];
            if (entry->next) {
                // Walk the bucket chain until the key matches or the chain sentinel is hit.
                while (entry->key != key) {
                    entry = (Struct_14079adb0_entry*)entry->next;
                    if ((void*)entry == BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_2)
                        goto LABEL_10;
                }
                obj = (IBSTCreator*)entry->creator;
                if (obj)
                    result = obj->CreateImpl();
            }
        }
    LABEL_10:
        prev = (Struct_14079adb0_prev*)*cachedRef;
        if (result != prev) {
            // Take a reference on the new result before dropping the old one.
            if (result)
                _InterlockedIncrement((volatile long*)((Struct_14079adb0_result*)result)->refCount);
            *cachedRef = result;
            if (prev) {
                if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                    ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
        (*(void (**)(void*, void*))(*(char**)*cachedRef + 0x18))(*cachedRef, this);
        return 1;
    } else {
        Struct_14079adb0_held* held = (Struct_14079adb0_held*)*cachedRef;  // src: GUESS (medium) previously cached ref
        // No key: release the currently cached reference, if any.
        if (held) {
            *cachedRef = 0;
            if (_InterlockedDecrement((volatile long*)&held->refCount) == 0)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        }
        return 1;
    }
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
