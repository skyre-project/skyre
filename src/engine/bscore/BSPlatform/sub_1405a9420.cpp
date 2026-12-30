// name: BSPlatform::OnContentEvent  // src: GUESS (confidence: low) (turns a shared platform event into a content record, formats it to a string and dispatches it to the listeners with code 8)
// sub_1405a9420: builds a content record from the event text, formats it into a string, hands that string to the
// BSPlatform listeners (event 8, flag -1 for event codes 0x4B/0x31/0x6F) and drops the shared event; returns false for those codes.
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405a9420_string: BSString-shaped text buffer (data pointer, length/capacity dword); src: SHAPE (unk<offset>)
struct Struct_1405a9420_string {
    const char* data;                   // 00  // src: GUESS (confidence: high) (null = empty, else passed as text)
    unsigned int lengthAndCapacity;                 // 08  // length/capacity, zeroed as one dword  src: GUESS (medium)
    unsigned int _pad_0C;
};
static_assert(sizeof(Struct_1405a9420_string) == 0x10, "Struct_1405a9420_string layout");

// Struct_1405a9420_content: ContentData record (id dwords and two strings); src: SHAPE (unk<offset>)
struct Struct_1405a9420_content {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    Struct_1405a9420_string first;      // 08  // src: GUESS (confidence: medium)
    Struct_1405a9420_string second;     // 18  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_1405a9420_content) == 0x28, "Struct_1405a9420_content layout");
static_assert(offsetof(Struct_1405a9420_content, first) == 0x08, "first");
static_assert(offsetof(Struct_1405a9420_content, second) == 0x18, "second");

// Struct_1405a9420_eventData: the object the shared event points at; src: SHAPE (unk<offset>)
struct Struct_1405a9420_eventData {
    unsigned char _pad_0[0x8];
    const char* text;  // 08  // src: GUESS (confidence: medium) (null = empty text)
    unsigned char _pad_10[0x8];
    int code;  // 18  // src: GUESS (confidence: medium) (0x4B/0x31/0x6F mark failure)
};
static_assert(offsetof(Struct_1405a9420_eventData, text) == 0x08, "text");
static_assert(offsetof(Struct_1405a9420_eventData, code) == 0x18, "code");

// Struct_1405a9420_refCount: std::shared_ptr control block; src: SHAPE (unk<offset>)
struct Struct_1405a9420_refCount {
    void** vtbl;                        // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_1405a9420_refCount) == 0x10, "Struct_1405a9420_refCount layout");

// Struct_1405a9420_sharedEvent: std::shared_ptr passed by value (callee releases it); src: SHAPE
struct Struct_1405a9420_sharedEvent {
    Struct_1405a9420_eventData* object;  // 00
    Struct_1405a9420_refCount* ctrl;     // 08
};
static_assert(sizeof(Struct_1405a9420_sharedEvent) == 0x10, "Struct_1405a9420_sharedEvent layout");

// Struct_1405a9420_vector: msvc std::vector<void*>; src: SHAPE
struct Struct_1405a9420_vector {
    void** first;                       // 00
    void** last;                        // 08
    void** end;                         // 10
};
static_assert(sizeof(Struct_1405a9420_vector) == 0x18, "Struct_1405a9420_vector layout");
}

extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* text);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSString_Clear(void* self);  // 14010c3b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void* self);  // 14010d6a0
extern "C" void GetContentIdPath(void* byValueCopy, void* out);  // 140588950
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* value);  // 14011a950
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, void* arguments, unsigned int unk);  // 1415bb460
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" const char DAT_141b58020[];  // ""

namespace {
__forceinline const char* OrEmpty(const char* text) {
    return text ? text : str_Empty_19;
}

__forceinline void FreeVector(Struct_1405a9420_vector& v) {
    void** first = v.first;
    if (!first)
        return;
    unsigned long long bytes = (unsigned long long)(v.end - first) * sizeof(void*);
    void* block = first;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = first[-1];
        if ((unsigned long long)((char*)first - (char*)block - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, bytes);
    _mm_storeu_si128((__m128i*)&v.first, _mm_setzero_si128());
    v.end = nullptr;
}
}

extern "C" bool sub_1405a9420(Struct_1405a9420_sharedEvent* event /* src: GUESS (high) */) {
    bool succeeded = true;  // src: GUESS (confidence: medium)
    unsigned int dispatchFlag = 0;  // src: GUESS (confidence: low)
    Struct_1405a9420_eventData* data = event->object;
    int code = data->code;
    if (code == 0x4B || code == 0x31 || code == 0x6F) {
        succeeded = false;
        dispatchFlag = 0xFFFFFFFFu;
    }

    Struct_1405a9420_content content;
    BSPlatform_ContentId_ContentId_FromPath(&content, OrEmpty(data->text));

    Struct_1405a9420_string text;
    text.data = nullptr;
    text.lengthAndCapacity = 0;
    BSString_Clear(&text);

    // copy of the content record, passed by value: the callee destroys it
    Struct_1405a9420_content copy;
    copy.unk00 = content.unk00;
    copy.unk04 = content.unk04;
    copy.first.data = nullptr;
    copy.first.lengthAndCapacity = 0;
    BSString_Set_0d710(&copy.first, OrEmpty(content.first.data), 0);
    copy.second.data = nullptr;
    copy.second.lengthAndCapacity = 0;
    BSString_Set_0d710(&copy.second, OrEmpty(content.second.data), 0);
    GetContentIdPath(&copy, &text);

    Struct_1405a9420_string* argument = &text;
    Struct_1405a9420_vector arguments;
    arguments.first = nullptr;
    _mm_storeu_si128((__m128i*)&arguments.last, _mm_setzero_si128());
    vector_void_ptr_Emplace_reallocate(&arguments, nullptr, &argument);
    BSPlatform_DispatchListenerEvent(8, &arguments, dispatchFlag);
    FreeVector(arguments);

    FreeBlockAndNull(&text);
    BSPlatform_ContentId_dtor(&content);

    Struct_1405a9420_refCount* ctrl = event->ctrl;
    if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ((void (*)(Struct_1405a9420_refCount*))ctrl->vtbl[0])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ((void (*)(Struct_1405a9420_refCount*))ctrl->vtbl[1])(ctrl);
    }
    return succeeded;
}
