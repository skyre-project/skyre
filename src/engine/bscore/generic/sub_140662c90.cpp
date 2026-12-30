// name: ScriptArchiveRegistered::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSResource::ArchiveRegisteredEvent>::ProcessEvent, slot 1 of vtable 141914320 by the exe's RTTI)
// sub_140662c90 -- archive-load callback: when the archive named "Skyrim - Misc.bsa" arrives, adopt its
// ref-counted object (release the previous one with the sized delete 0x50 via sub_140ec6230) and size its
// buffer to DAT_1420b5890 MiB (sub_140ec6660). Always returns 0.
#include "types/_A0xd351a927__ScriptArchiveRegistered.h"
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names

namespace {
// Struct_140662c90_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140662c90_args {
    void* archiveName;                        // 00  src: GUESS (medium)
    void* archive;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140662c90_args) == 0x10, "Struct_140662c90_args layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" float DAT_1420b5890;
extern "C" void BSArchiveReader_dtor(void*);  // 140ec6230
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void EmptyFunction_c6660(void*, long long);  // 140ec6660
extern "C" BSEventNotifyControl sub_140662c90(_A0xd351a927__ScriptArchiveRegistered* self /* src: GUESS (medium) */, Struct_140662c90_args* args /* src: GUESS (medium) */) {
    // args[0] is the archive name, args[1] the ref-counted object delivered with it
    if (_stricmp((const char*)args->archiveName, "Skyrim - Misc.bsa") == 0) {
        int* newObj = (int*)args->archive;  // src: GUESS (medium)
        int* prevObj = (int*)self->miscArchive;  // src: GUESS (medium)
        if (newObj != prevObj) {
            // take a reference on the new object before publishing it
            if (newObj != 0) _InterlockedIncrement((volatile long*)newObj);
            self->miscArchive = newObj;
            if (prevObj != 0) {
                // drop the old reference; free it when this was the last one
                if (_InterlockedExchangeAdd((volatile long*)prevObj, -1) == 1) {
                    BSArchiveReader_dtor(prevObj);
                    operator_delete_sized(prevObj, 0x50);
                }
            }
        }
        EmptyFunction_c6660(self->miscArchive, (long long)(fArchiveInitBufferMB_Papyrus * 1024.0f * 1024.0f));
    }
    return BSEventNotifyControl::kContinue;
}
