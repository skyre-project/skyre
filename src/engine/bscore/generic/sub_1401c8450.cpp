// name: ArchiveRegistrationListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSResource::ArchiveRegisteredEvent>::ProcessEvent, slot 1 of vtable 1417f63f0 by the exe's RTTI)
// Spin-lock guarded call chain: acquire DAT_1421a36b8, sub_140eb0f90 / sub_140ec6680 / sub_1401c5de0 / sub_140eb1100, release.
#include "types/_A0xd1728e2c__ArchiveRegistrationListener.h"
#include <windows.h>
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names

// Opaque_1401c8450_hashed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c8450_hashed;

// Opaque_1401c8450_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c8450_result;

namespace {
// Struct_1401c8450_names: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8450_names {
    void* archiveName;                        // 00  src: GUESS (medium)
    void* archive;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c8450_names) == 0x10, "Struct_1401c8450_names layout");
}

extern "C" long DAT_1421a36b8;
extern "C" char DAT_142077e40[];

extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (medium) (BSFixedString output) */, const char* str /* src: GUESS (medium) (source name string) */);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fixedString /* src: GUESS (high) (matches ~BSFixedString) */);  // 140eb1100: ~BSFixedString
extern "C" char* sub_140ec6680(void* str /* src: GUESS (medium) (string hashed from names[1]) */);
extern "C" char HashTable_InsertOrUpdate(void* table /* src: GUESS (medium) (global table) */, void* key /* src: GUESS (low) (BSFixedString pointer) */, void* hash /* src: GUESS (low) (hash of names[1]) */, void* out /* src: GUESS (low) (out slot) */);  // 1401c5de0

namespace {
struct SpinGuard {
    long* p;
    ~SpinGuard() {
        *p = 0;
        _mm_mfence();
    }
};
}

extern "C" BSEventNotifyControl sub_1401c8450(_A0xd1728e2c__ArchiveRegistrationListener* self /* src: GUESS (low) (never read in body) */, Struct_1401c8450_names* names /* src: GUESS (medium) (indexed as string pair) */) {
    SpinGuard g{&g_ClearArchiveRegistrationListener_ProcessEvent_data_2};
    char* fixedName;  // src: GUESS (medium) (BSFixedString built from names[0])
    Opaque_1401c8450_result* result;  // src: GUESS (low) (fourth out argument to sub_1401c5de0)
    Opaque_1401c8450_hashed* hashed;  // src: GUESS (low) (returned from sub_140ec6680(names[1]))
    while (_InterlockedCompareExchange(&g_ClearArchiveRegistrationListener_ProcessEvent_data_2, 1, 0))
        Sleep(0);
    _mm_mfence();
    BSFixedString_ctor_b0f90(&fixedName, (char*)names->archiveName);
    hashed = (Opaque_1401c8450_hashed*)sub_140ec6680(names->archive);
    HashTable_InsertOrUpdate(g_ClearArchiveRegistrationListener_ProcessEvent_data, &fixedName, hashed, &result);
    BSFixedString_Release(&fixedName);  // releases the name built above ([rsp+0x58])
    return BSEventNotifyControl::kContinue;
}
