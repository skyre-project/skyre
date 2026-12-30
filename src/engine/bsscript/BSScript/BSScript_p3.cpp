// BSScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSScript.cpp.
#include "types/BSScript.h"
#include "types/CompiledScriptObjectTemplate.h"
#include "types/SkyrimScript__Store.h"
#include "pex1_common.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
// 140eb1250
namespace {
struct Buf {
    void* p;
    ~Buf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
namespace {
// Struct_1414c91e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c91e0_owner {
    void* typeMap;                        // 00  src: GUESS (low)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c91e0_owner) == 0x10, "Struct_1414c91e0_owner layout");
}
namespace {
// Struct_1414c91e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c91e0_entry {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1414c91e0_entry) == 0x10, "Struct_1414c91e0_entry layout");
}
namespace {
// Struct_1414c91e0_held_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c91e0_held_ref {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1414c91e0_held_ref) == 0x10, "Struct_1414c91e0_held_ref layout");
}
namespace {
// Struct_1414c91e0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c91e0_table {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int count;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c91e0_table) == 0x24, "Struct_1414c91e0_table layout");
}
namespace {
// Struct_1414c91e0_table_release: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c91e0_table_release {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char typeName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c91e0_table_release) == 0x18, "Struct_1414c91e0_table_release layout");
}
// Opaque_1414c91e0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c91e0_node;
struct IAllocatorFunctor;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
struct BSStringPool__Entry;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
extern "C" bool BSTHashMap_GetAt(void* self, void* key, void* out);  // 1414ca1a0
extern "C" void* sub_1414c6710(void* self, void* p);
extern "C" char BSTScatterTable_InsertOrUpdate_c5a40(void* a, void* b, void* out, char scratch);  // 1414c5a40
extern "C" long long BSScript_LookupOrInsertRefCounted(Struct_1414c91e0_owner* owner /* src: GUESS (medium) */,
                                   s64* value /* src: GUESS (medium) */,
                                   s64* holder /* src: GUESS (medium) */);
static inline void release_obj(volatile long* p) {
    if (p && _InterlockedExchangeAdd(p, -1) == 1) {
        BSTArray_dtor_c6d50((char*)p + 0x10);
        BSFixedString_Release((char*)p + 8);
        ((void (*)(void*))operator_delete_sized)((void*)p);
    }
}

// sub_1402fec90  name: BSScript::ReadLengthPrefixedString  // src: GUESS (confidence: medium) (IStore read with length prefix, interned into BSFixedString)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fec90 -- BSScript read of a length-prefixed string from an IStore into a BSFixedString.
//   store: IStore (vslot 4 +0x20 = Read(n, dst) -> 0 ok; byte at +0xC = byte-swap flag), out: BSFixedString*,
//   wide: true -> u16 length prefix, false -> u32 length prefix. Length 0xFFFFFFFF -> error 1; length 0 -> Empty();
//   otherwise length bytes are read into a scoped (len+1)-byte buffer, NUL-terminated and interned. Returns the Read error.
// static
unsigned BSScript::ReadLengthPrefixedString(SkyrimScript__Store* self /* src: GUESS (high) */, CompiledScriptObjectTemplate* out /* src: GUESS (medium) */, bool wide /* src: GUESS (high) */) {
    SKD_FN(1402fec90);
    FS0 name;  // src: GUESS (medium) (result string built from the read bytes)
    unsigned len = 0;  // src: GUESS (medium) (string length read from the prefix)
    unsigned readErr;  // src: GUESS (high) (return value of IStore::Read)
    typedef unsigned (*RdFn)(void*, unsigned, void*);
    RdFn readFn = ((RdFn)(*(const SkyrimScript__Store_vtbl**)self)->Read);  // src: GUESS (high) (vslot 4 = Read)
    volatile unsigned longLength = 0;  // src: GUESS (low) (scratch holding the byte-swapped u32 prefix)
    if (wide) {
        unsigned short prefix16;  // src: GUESS (high) (u16 length prefix read from store)
        readErr = readFn(self, 2, &prefix16);
        volatile unsigned short shortLength;  // src: GUESS (low) (scratch holding the u16 prefix)
        if (!readErr) {
            shortLength = prefix16;
            len = prefix16;
            if (self->swapBytes) {
                shortLength = _rotr16(shortLength, 8);
                len = shortLength;
            }
        }
        len = (unsigned short)len;
    } else {
        unsigned prefix32;  // src: GUESS (high) (u32 length prefix read from store)
        readErr = readFn(self, 4, &prefix32);
        if (!readErr) {
            longLength = prefix32;
            len = prefix32;
            if (self->swapBytes) {
                longLength = _byteswap_ulong(longLength);
                len = longLength;
            }
        }
    }
    if (len == 0xFFFFFFFFu) {
        readErr = 1;
    } else if (!readErr) {
        if (len) {
            Buf buf;  // src: GUESS (medium) (scoped buffer for the string bytes)
            MemoryManager_AutoScrapBuffer_ctor(&buf.p, len + 1, 8);
            char* bytes = (char*)buf.p;  // src: GUESS (medium) (raw string data buffer)
            readErr = self->Read(len, (void*)bytes);
            bytes[len] = 0;  // NUL-terminate for interning
            FST interned;  // src: GUESS (medium) (interned string handle)
            BSFixedString_ctor_b0f90(&interned.p, bytes);
            BSFixedString_MoveAssign(&name.p, &interned.p);
        } else {
            BSFixedString_assign_b11e0(&name.p, InputEvent_QUserEvent_7eed0());
        }
    }
    FST copy;  // src: GUESS (medium) (copy of result for the output assignment)
    BSFixedString_ctor_b1040(&copy.p, &name.p);
    BSFixedString_assign_b11e0(out, &copy.p);
    return readErr;  // src: GUESS (low)
}

// sub_1414c91e0  name: BSScript::LookupOrInsertRefCounted  // src: GUESS (confidence: medium) (refcounted lookup-or-insert comment, recursive retry)
// Refcounted lookup-or-insert into a BSTArray-backed table; recursive retry on miss.
// static
long long BSScript::LookupOrInsertRefCounted(void* owner__p, s64* value /* src: GUESS (low) */, s64* holder /* src: GUESS (low) */) {
    SKD_FN(1414c91e0);
    Struct_1414c91e0_owner* owner /* src: GUESS (low) */ = (Struct_1414c91e0_owner*)owner__p;
    volatile Struct_1414c91e0_held_ref* held_ref = 0;  // src: GUESS (medium) (refcount pinned for the call)
    volatile long* found = 0;  // src: GUESS (medium) (out-param of the lookup)
    long long key_args[6];  // src: GUESS (low) (functor and array args for the index lookup)
    long long inserted = 0;  // src: GUESS (medium) (node created on miss)
    long long ret = *holder;  // src: GUESS (medium) (return value, starts as holder pointer)
    volatile Struct_1414c91e0_entry* entry = (Struct_1414c91e0_entry*)*(volatile long**)(*holder + 0x10);  // src: GUESS (medium) (entry pinned from holder)

    if (entry) {
        _InterlockedIncrement(&entry->_refCount);
        held_ref = (Struct_1414c91e0_held_ref*)entry;
        found = 0;
        unsigned char ok = BSTHashMap_GetAt(owner->typeMap, (char*)&entry->name, &found);  // src: GUESS (low)
        if (!ok || found == nullptr) {
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            Opaque_1414c91e0_node* node = (Opaque_1414c91e0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28u, 0, 0);  // src: GUESS (medium) (new 0x28-byte node)
            if (node)
                inserted = (long long)sub_1414c6710(node, (long long*)&held_ref->name);
            if (inserted)
                _InterlockedIncrement((volatile long*)inserted);
            volatile long* prev = found;  // src: GUESS (medium) (previous found entry, released below)
            if ((volatile long*)inserted != found) {
                if (inserted)
                    _InterlockedIncrement((volatile long*)inserted);
                found = (volatile long*)inserted;
                release_obj(prev);
            }
            release_obj((volatile long*)inserted);
            BSTScatterTable_InsertOrUpdate_c5a40((char*)owner->typeMap + 8, (char*)&held_ref->name, &found, 0);  // src: GUESS (low)
            BSScript_LookupOrInsertRefCounted(owner, (s64*)(&found), (s64*)(&held_ref));  // src: GUESS (low)
        }
        volatile Struct_1414c91e0_table* table = (Struct_1414c91e0_table*)found;  // src: GUESS (medium) (table entry after lookup or insert)
        // the heap BSTArray is at table+0x10 (data +0, capacity +8, size +0x10): retail lea rbx, [rax+0x10] is the
        // functor array and the data pointer, the size is [rbx+0x10] (v11 was v8+0x20, the size field itself)
        char* items_base = (char*)&table->entries;  // src: GUESS (medium) (BSTArray header inside table)
        key_args[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        key_args[1] = (long long)items_base;
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&table->count, key_args,
                                                     table->capacity, 8u);
        ret = idx;
        if (idx != 0xFFFFFFFFu) {
            *(long long*)(*(long long*)items_base + 8LL * idx) = *value;
            ret = *value;
            if (*value)
                _InterlockedIncrement((volatile long*)ret);
        }
        volatile Struct_1414c91e0_table_release* table_release = (Struct_1414c91e0_table_release*)found;  // src: GUESS (medium) (reference dropped at end of hit path)
        if (table_release) {
            unsigned r = _InterlockedExchangeAdd(&table_release->refCount, -1);  // src: GUESS (medium) (previous refcount)
            ret = r;
            if (r == 1) {
                BSTArray_dtor_c6d50((char*)&table_release->entries);
                BSFixedString_Release((clib::BSFixedString*)(&table_release->typeName));
                ((void (*)(void*))operator_delete_sized)((void*)table_release);
            }
        }
        inserted = (long long)held_ref;
    }
    if (inserted) {
        if (_InterlockedExchangeAdd((volatile long*)inserted, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)inserted);
            ((void (*)(void*))operator_delete_sized)((void*)inserted);
            return ret;  // src: GUESS (low)
        }
    }
    return ret;  // src: GUESS (low)
}
