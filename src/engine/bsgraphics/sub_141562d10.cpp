// name: BSGraphics_LookupAndForwardRecord  // src: GUESS (confidence: low) (sets a TLS tag, looks up a record by key, forwards its value to another function, restores the tag o)
// sub_141562d10: sets TLS tag 0x1C, looks up a record via sub_14100fc10, and forwards its value to sub_1415634d0 (tag restored on exit). (src: GUESS (low))
#include "mem_context.h"
#include "types/BSShaderPackageManager.h"
#include "types/BSIStream.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141562d10_recordPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562d10_recordPtr;

extern "C" unsigned int* BSGraphics_Renderer_CreateVertexShaderFromStream(char* a1, BSIStream* stream);  // 14100fc10
extern "C" void* BSTScatterTable_Insert_634d0(char* a, int* b, void** c, char* d);  // 1415634d0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143331f40[];

namespace {
struct TagRestore {
    unsigned* slot;
    unsigned old;
    ~TagRestore() { *slot = old; }
};
}

extern "C" unsigned int* sub_141562d10(BSShaderPackageManager* unusedA1 /* src: GUESS (low) */, BSIStream* recordKey /* src: GUESS (medium) */, char* ctx /* src: GUESS (medium) */) {
    TagRestore tagGuard;  // src: GUESS (medium) restores previous TLS tag on scope exit
    // TLS slot for the per-thread tag at +0x768 of the thread-local block
    tagGuard.slot = &tls_memContext;
    tagGuard.old = *tagGuard.slot;
    *tagGuard.slot = 0x1C;
    unsigned int* record = BSGraphics_Renderer_CreateVertexShaderFromStream(BSGraphics_gRenderer, recordKey);  // src: GUESS (medium) lookup result
    Opaque_141562d10_recordPtr* recordPtr = (Opaque_141562d10_recordPtr*)record;  // src: GUESS (medium) pointer form passed by address below
    if (record) {
        int value = *record;  // src: GUESS (medium) first dword of the record
        record = (unsigned int*)BSTScatterTable_Insert_634d0(ctx + 8, &value, (void**)&recordPtr, ctx);  // src: GUESS (low)
    }
    return record;  // src: GUESS (low)
}
