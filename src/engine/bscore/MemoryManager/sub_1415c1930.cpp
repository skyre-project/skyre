// name: SendMarketplaceEventWithName  // src: GUESS (confidence: low) (builds one-string vector from obj+0x80 name, fires registered handler with event id, frees vector; c)
// Marketplace event: build a one-element vector holding the object's name string (+0x80, or the
// default empty string), pass it with the event id to the registered handler, then free the vector.
#include "types/Struct_1415cad60.h"
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* vec, void* pos, const void* val);  // 140116fe0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" void (*DAT_14369ae98)(unsigned id, void* vec);
extern "C" char DAT_141b58020[];

namespace {
struct StrVec {
    char** first;
    char** last;
    char** end;
    StrVec() : first(0), last(0), end(0) {}
    ~StrVec() {
        if (first) {
            void* p = first;
            unsigned long long n = ((unsigned long long)end - (unsigned long long)first) & ~7ull;
            if (n >= 0x1000) {
                p = ((void**)first)[-1];
                if ((unsigned long long)((char*)first - (char*)p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                n += 0x27;
            }
            operator_delete_sized(p, n);
        }
    }
};
}

extern "C" void sub_1415c1930(unsigned id /* src: GUESS (high) */, Struct_1415cad60* obj /* src: GUESS (low) */) {
    StrVec argVec;  // src: GUESS (medium) one-element vector passed to the handler
    const char* name = (const char*)obj->unk80;  // src: GUESS (medium) object name string
    if (!name)
        name = str_Empty_19;  // fall back to the default empty string
    std_vector_void_Reallocate_insert_16fe0(&argVec, 0, &name);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(id, &argVec);
}
