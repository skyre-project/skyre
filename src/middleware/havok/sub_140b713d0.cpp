// name: hkMap0x18::insert_140b713d0  // src: GUESS (confidence: medium) (copies the 16-byte key and calls the insert that takes the container heap allocator)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long BSTScatterTable_Insert_71400(void* self, void* a2, void* key, void* val);  // 140b71400
extern "C" char DAT_1420bce08[];

struct Opaque_140b713d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b713d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b713d0(Opaque_140b713d0_a1* object /* src: GUESS (low) */, __m128* key /* src: GUESS (medium) */, Opaque_140b713d0_a3* val /* src: GUESS (medium) */) {
    __m128 v = *key;
    return BSTScatterTable_Insert_71400(object, hkContainerHeapAllocator_s_alloc, &v, val);
}
