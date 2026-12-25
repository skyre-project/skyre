// BSResource__EntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__EntryDB.h
#include "types/BSResource__EntryDB.h"
#include "global_names.h"  // global names
// sub_140ec9bc0 -- constructor: default-construct 8 x 16-byte elements via the CRT EH vector-ctor iterator, then zero the
// trailing bookkeeping fields (+0x80..+0xa8).
namespace {
}
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*), void (*)(void*));
extern "C" void ctor_140ec9cb0(void*);
extern "C" void dtor_140eca210(void*);
// sub_140ed2f00 -- function-local-static getter (same template as bsa3 sub_140eb2af0 / core10 sub_140ec3870):
// on first use (thread-safe-static guard DAT_143255e30) constructs the object at DAT_143255d30 with
// sub_140ed3cd0 and registers its atexit destructor (dtor_1417a4c40).  Retail's unwind action (state 0) is
// _Init_thread_abort(&guard), modelled with try/catch(...){abort;throw;} around ctor+atexit.
struct Opaque_140ed2f00_obj;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSResource_RemapTable_ctor(void*);
extern "C" void dtor_1417a4c40(void);
extern "C" extern char DAT_143255d30[];  // the singleton
extern "C" extern int DAT_143255e30;  // thread-safe static guard

// sub_140ec9bc0  name: BSResource::EntryDB::EntryDB  // src: GUESS (confidence: medium) (default-constructs an 8-element array then zeroes trailing fields; caller FindById suggests EntryDB )
// sub_140ec9bc0 -- constructor: default-construct 8 x 16-byte elements via the CRT EH vector-ctor iterator, then zero the
// trailing bookkeeping fields (+0x80..+0xa8).
void* BSResource__EntryDB::EntryDB_140ec9bc0() {
    SKD_FN(140ec9bc0);
    BSResource__EntryDB* self = this;
    EHVectorConstructorIterator(self, 0x10, 8, ctor_140ec9cb0, dtor_140eca210);
    self->unkA0 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA8 = 0;
    return self;
}

// sub_140ed2f00  name: BSResource::EntryDB::GetSingleton  // src: GUESS (confidence: medium) (function-local static guard getter returning DAT_143255d30; same template as BucketTable::GetSinglet)
// sub_140ed2f00 -- function-local-static getter (same template as bsa3 sub_140eb2af0 / core10 sub_140ec3870):
// on first use (thread-safe-static guard DAT_143255e30) constructs the object at DAT_143255d30 with
// sub_140ed3cd0 and registers its atexit destructor (dtor_1417a4c40).  Retail's unwind action (state 0) is
// _Init_thread_abort(&guard), modelled with try/catch(...){abort;throw;} around ctor+atexit.
// static
void* BSResource__EntryDB::GetSingleton() {
    SKD_FN(140ed2f00);
    if (BSResource_EntryDB_GetSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSResource_EntryDB_GetSingleton_guard);
        if (BSResource_EntryDB_GetSingleton_guard == -1) {
            void* volatile vobj = BSResource_EntryDB_GetSingleton_static_data;  // src: GUESS (low) (volatile read of singleton slot)
            Opaque_140ed2f00_obj* obj = (Opaque_140ed2f00_obj*)(vobj);  // src: GUESS (medium) (copy of the singleton pointer)
            try {
                BSResource_RemapTable_ctor(obj);
                atexit(dtor_1417a4c40);
            } catch (...) {
                _Init_thread_abort(&BSResource_EntryDB_GetSingleton_guard);
                throw;
            }
            _Init_thread_footer(&BSResource_EntryDB_GetSingleton_guard);
            return obj;
        }
    }
    return BSResource_EntryDB_GetSingleton_static_data;
}
