// name: BSPlatform::RequestStudioContent  // src: GUESS (confidence: low) (builds a platform request for the studio "BethesdaGameStudios" and starts it with request id 4)
// sub_140594b60: fills a platform request record (studio name "BethesdaGameStudios", a count taken from the item or a default),
// hands it with a callback to the requester's start function, then destroys the record and the string the item owns.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_140594b60_string: a heap string {data, length, capacity} (BSString shape); src: SHAPE (class not known)
struct Struct_140594b60_string {
    char* data;                         // 00  // src: GUESS (confidence: high) (allocated, copied into, freed)
    unsigned short length;              // 08  // src: GUESS (confidence: high) (set to the copied count)
    unsigned short capacity;            // 0A  // src: GUESS (confidence: high) (set to the allocated size)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140594b60_string) == 0x10, "Struct_140594b60_string layout");

// Struct_140594b60_item: the by-value item the caller builds; src: SHAPE (unk<offset>)
struct Struct_140594b60_item {
    unsigned char _pad_0[0x8];
    Struct_140594b60_string unk08;      // 08  destroyed here
    int itemCount;                          // 18  src: GUESS (low)
};
static_assert(offsetof(Struct_140594b60_item, unk08) == 0x8, "item unk08");
static_assert(offsetof(Struct_140594b60_item, itemCount) == 0x18, "item unk18");

// Struct_140594b60_request: the request record passed to the requester; src: SHAPE (unk<offset>)
struct Struct_140594b60_request {
    long long unk00;                    // 00
    long long unk08;                    // 08  // src: GUESS (confidence: low) (a count: item value + 5 or a default)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];
    Struct_140594b60_string studio;     // 28  // src: GUESS (confidence: medium) (receives "BethesdaGameStudios")
    Struct_140594b60_string unk38;      // 38
    unsigned char unk48[0x10];          // 48  constructed by sub_140ce0cb0, destroyed by sub_140144690
    unsigned char unk58[0x8];           // 58  constructed by sub_140ce0970
};
static_assert(sizeof(Struct_140594b60_request) == 0x60, "Struct_140594b60_request layout");
static_assert(offsetof(Struct_140594b60_request, studio) == 0x28, "request studio");
static_assert(offsetof(Struct_140594b60_request, unk38) == 0x38, "request unk38");
static_assert(offsetof(Struct_140594b60_request, unk48) == 0x48, "request unk48");
static_assert(offsetof(Struct_140594b60_request, unk58) == 0x58, "request unk58");

typedef long long (*Fn_140594b60_callback)(void*, const void*, void*);

// Struct_140594b60_callback: function plus an int, passed by address; src: SHAPE (unk<offset>)
struct alignas(16) Struct_140594b60_callback {
    Fn_140594b60_callback function;     // 00
    int unk08;                          // 08
};
static_assert(sizeof(Struct_140594b60_callback) == 0x10, "Struct_140594b60_callback layout");
}

// Opaque_140594b60_producer: the object the caller passes; never accessed here; src: SHAPE (opaque placeholder)
struct Opaque_140594b60_producer;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" int crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690
extern "C" long long BNETRequester_StartRequestWithArgument(void* self, unsigned requestId, unsigned state, const void* argument, const void* request);  // 1405f4d20
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" long long BSPlatform_BSBethesdaPlatform_CallFirstProvider(void* platform, const void* argument, void* callback);  // 141255fc0

extern "C" char DAT_14369a810[];  // the heap memory manager
extern "C" int DAT_14369ac98;  // its init-once state (2 = ready)
extern "C" int DAT_141acdecc;
extern "C" unsigned int DAT_1420d4fe0;  // default count
extern "C" void* DAT_1432049c0;  // the requester
extern "C" const char DAT_1418f1f08[];  // "BethesdaGameStudios"

namespace {
__forceinline void EnsureHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
}

// BSString::Set, inlined
__forceinline void SetString(Struct_140594b60_string* s, const char* text, unsigned textLength) {
    char* old = s->data;
    char* data = old;
    unsigned capacity = s->capacity;
    unsigned size = textLength + 1;
    unsigned length = textLength;
    if (size > (unsigned short)capacity) {
        EnsureHeap();
        data = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
        s->data = data;
        unsigned newCapacity = data ? size : 0;
        capacity = newCapacity;
        s->capacity = newCapacity;
        if (newCapacity < size)
            size = newCapacity;
    }
    if (size <= length)
        length = size - 1;
    if (!data)
        return;
    if ((unsigned short)capacity < 1) {
        s->length = 0;
    } else {
        if (data > text && data <= text + length)
            crt_memmove_s_0c1d0(data, (unsigned short)capacity, text, length);
        else if (data != text)
            crt_memcpy_s_0c240(data, (unsigned short)capacity, text, length);
        s->data[length] = 0;
        s->length = length <= 0xFFFF ? length : 0xFFFF;
    }
    if (old != s->data && old) {
        EnsureHeap();
        MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, old, false);
    }
}
}

extern "C" void sub_140594b60(Opaque_140594b60_producer* self /* src: GUESS (high) */, Struct_140594b60_item* item /* src: GUESS (high) */) {
    (void)self;
    const int itemCount = item->itemCount;

    Struct_140594b60_request request;
    request.unk00 = 1;
    request.unk08 = kInt32_100_copy2;
    request.unk10 = 0xFFFFFFFFu;
    request.unk14 = 0xFFFFFFFFu;
    request.unk18 = 0xFFFFFFFFu;
    request.studio.data = nullptr;
    *(unsigned int*)&request.studio.length = 0;
    request.unk38.data = nullptr;
    *(unsigned int*)&request.unk38.length = 0;
    BSTArrayHeapAllocator_ctor(request.unk48);
    BSTArrayBase_ctor(request.unk58);
    request.unk10 = 10;

    SetString(&request.studio, str_BethesdaGameStudios, 0x13);

    if (itemCount)
        request.unk08 = (unsigned int)(itemCount + 5);
    else
        request.unk08 = g_MarketplaceDataProducer_HandleCommand_int;

    Struct_140594b60_callback callback;
    callback.function = BSPlatform_BSBethesdaPlatform_CallFirstProvider;
    callback.unk08 = 0;
    BNETRequester_StartRequestWithArgument(g_pRequester, 4, 4, &request, &callback);

    BSTArray_BSString_dtor(request.unk48);
    FreeBlockAndNull(&request.unk38.data);
    FreeBlockAndNull(&request.studio.data);
    FreeBlockAndNull(&item->unk08.data);
}
