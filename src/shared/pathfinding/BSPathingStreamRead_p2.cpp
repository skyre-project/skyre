// BSPathingStreamRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamRead.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingStreamRead.cpp.
#include "types/BSPathingDoor.h"
#include "types/IBSTCreator.h"
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamMasterFileRead.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411eb040_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb040_result {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eb040_result) == 0xC, "Struct_1411eb040_result layout");
}

namespace {
// Struct_1411eb040_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411eb040_entry {
    unsigned int typeKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* factory;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eb040_entry) == 0x18, "Struct_1411eb040_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void dtor_14178dcf0(void);
extern "C" char DAT_14369a278[];
extern "C" char DAT_1431ed308[];
extern "C" char DAT_1431ed30c[];
extern "C" char DAT_1431ed314[];
extern "C" char DAT_1431ed318[];
extern "C" char DAT_1431ed920[];
extern "C" char DAT_1431ed928[];
extern "C" char DAT_1420b32b0[];

// sub_1411eb040  name: BSPathingStream::Trait<BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>>::Read  // src: LE_MAP (matched by reading the code, confidence: high: reads type id, creates that door through the factory, lets it read itself; LE map)
// sub_1411eb040: lazily resolves a keyed table entry via vfunc+0x20 and swaps a refcounted pointer into *a2.
char BSPathingStreamRead::sub_1411eb040(void** outPtr /* src: GUESS (medium) */) {
    SKD_FN(1411eb040);
    PathingStreamMasterFileRead* self /* src: GUESS (medium) */ = (PathingStreamMasterFileRead*)this;
    unsigned key;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    Struct_1411eb040_result* result;  // src: GUESS (medium)
    Struct_1411eb040_entry* entry;  // src: GUESS (medium)
    IBSTCreator* obj;  // src: GUESS (medium)
    PathingDoor* oldPtr;  // src: GUESS (medium) [retyped oldPtr -> PathingDoor: GUESS (confidence: medium), read off the code]
    PathingDoor* oldPtr2;  // src: GUESS (medium) [retyped oldPtr2 -> PathingDoor: GUESS (confidence: medium), read off the code]

    ((void (*)(void*, unsigned*))(*(PathingStreamMasterFileRead_vtbl**)(self))->DoRead_4)(self, &key);
    if (key) {
        result = 0;
        // Lazily (re)initialise the table when the guard generation is stale.
        if (*(int*)ResolveKeyedHandler_guard > *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(*(unsigned*)g_tls_index) * 8) + 0x2A08)) {
            crt_Init_thread_header(ResolveKeyedHandler_guard);
            if (*(int*)ResolveKeyedHandler_guard == -1) {
                char* sent = ResolveKeyedHandler_static_data;
                crt_memset(ResolveKeyedHandler_static_data_2, 0, 0x620);
                *(unsigned long long*)ResolveKeyedHandler_static_ptr = 0;
                *(char**)ResolveKeyedHandler_static_ptr_2 = sent;
                *(unsigned*)ResolveKeyedHandler_static_int = 0;
                *(void**)ResolveKeyedHandler_static_ptr_3 = 0;
                crt_atexit(dtor_14178dcf0);
                crt_Init_thread_footer(ResolveKeyedHandler_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&hash, key);
        if (*(void**)ResolveKeyedHandler_static_ptr_3) {
            char* tbl = *(char**)ResolveKeyedHandler_static_ptr_3;
            unsigned idx = hash & (*(unsigned*)ResolveKeyedHandler_static_ptr - 1);
            entry = &((Struct_1411eb040_entry*)tbl)[(unsigned long long)idx];
            if (entry->next) {
                // Walk the bucket chain; stop at the sentinel node.
                while (entry->typeKey != key) {
                    entry = (Struct_1411eb040_entry*)entry->next;
                    if ((char*)entry == *(char**)ResolveKeyedHandler_static_ptr_2)
                        goto LABEL_10;
                }
                obj = (IBSTCreator*)entry->factory;
                if (obj)
                    result = (Struct_1411eb040_result*)((void* (*)(void*, void*))(*(const IBSTCreator_vtbl**)obj)->CreateImpl)(obj, *(void**)ResolveKeyedHandler_static_ptr_2);
            }
        }
    LABEL_10:
        oldPtr = (PathingDoor*)*outPtr;
        if ((char*)result != (char*)oldPtr) {
            // Take a reference on the new holder before releasing the old one.
            if (result)
                _InterlockedIncrement((volatile long*)&result->refCount);
            *outPtr = result;
            if (oldPtr) {
                // Release the old holder; destroy it when the count drops to zero.
                if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                    ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
            }
        }
        ((void (*)(void*, void*))(*(const BSPathingDoor_vtbl**)(*outPtr))->Read)(*outPtr, self);
        return 1;
    } else {
        oldPtr2 = (PathingDoor*)*outPtr;
        if (oldPtr2) {
            // No key: clear the output and release the previous holder.
            *outPtr = 0;
            if (_InterlockedExchangeAdd((volatile long*)&oldPtr2->_refCount, -1) == 1)
                ((PolymorphicObject*)oldPtr2)->DeletingDtor(1);
        }
        return 1;
    }
}
