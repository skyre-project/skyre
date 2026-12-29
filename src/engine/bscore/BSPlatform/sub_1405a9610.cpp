// name: BSPlatformEvent::DispatchNamedPath  // src: GUESS (confidence: low) (builds the path for the event's name, sends event 0x3E with it to the listeners, then releases the shared event)
// sub_1405a9610: takes a shared event, builds the path for its name (or the default name), sends event 0x3E to the
// listeners with that path as the one argument, frees its temporaries and releases its reference to the event.

#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_1405a9610_event: the event object the shared pointer holds; src: SHAPE (class not known)
struct Struct_1405a9610_event {
    unsigned char _pad_0[0x8];
    const char* name;  // 08  // src: GUESS (confidence: medium) (event text; null = default text)
    unsigned char _pad_10[0x8];
    int code;  // 18  // src: GUESS (confidence: medium) (event type; 0x4B and 0x31 give the flag -1)
};
static_assert(sizeof(Struct_1405a9610_event) == 0x20, "Struct_1405a9610_event layout");

// Struct_1405a9610_control: the control block of the shared pointer; src: SHAPE (class not known)
struct Struct_1405a9610_control {
    void** vtbl;                        // 00  vtbl[0] = dispose, vtbl[1] = destroy
    volatile long strong;               // 08
    volatile long weak;                 // 0C
};
static_assert(sizeof(Struct_1405a9610_control) == 0x10, "Struct_1405a9610_control layout");

// Struct_1405a9610_shared: the shared pointer the function receives (object, control block); src: SHAPE (class not known)
struct Struct_1405a9610_shared {
    Struct_1405a9610_event* object;     // 00
    Struct_1405a9610_control* control;  // 08
};
static_assert(sizeof(Struct_1405a9610_shared) == 0x10, "Struct_1405a9610_shared layout");

// Struct_1405a9610_key: two dwords that identify the text; src: SHAPE (class not known)
struct Struct_1405a9610_key {
    unsigned int unk0;                  // 00
    unsigned int unk4;                  // 04
};
static_assert(sizeof(Struct_1405a9610_key) == 0x8, "Struct_1405a9610_key layout");

// Struct_1405a9610_content: the object sub_14125ac30 builds from a text; src: SHAPE (class not known)
struct Struct_1405a9610_content {
    Struct_1405a9610_key key;           // 00  copied into the path key
    const char* unk8;                   // 08  // src: GUESS (confidence: low) (a text; null = default)
    unsigned char _pad_10[0x8];
    const char* unk18;  // 18  // src: GUESS (confidence: low) (a second text; null = default)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1405a9610_content) == 0x28, "Struct_1405a9610_content layout");

// Struct_1405a9610_string: a BSString-shaped string; src: SHAPE (class not known)
struct Struct_1405a9610_string {
    char* data;                         // 00
    int length;                         // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405a9610_string) == 0x10, "Struct_1405a9610_string layout");

// Struct_1405a9610_list: the vector of pointers the event arguments travel in; src: SHAPE (class not known)
struct Struct_1405a9610_list {
    void** begin;                       // 00
    void** end;                         // 08
    void** capacityEnd;                 // 10
};
static_assert(sizeof(Struct_1405a9610_list) == 0x18, "Struct_1405a9610_list layout");

}  // namespace

extern "C" void BSString_Clear(void* self);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* slot);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* text, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* list, void* where, void* value);  // 14011a950
extern "C" void GetContentIdPath(void* key, void* out);  // 140588950
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* text);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arguments, unsigned int flag);  // 1415bb460

extern "C" char DAT_141b58020;  // the default text  // src: GUESS (confidence: high) (Hex-Rays name Default; address name used)
extern "C" void* DAT_1417c8ed8;  // import slot of _invalid_parameter_noinfo_noreturn  // src: GUESS (confidence: high)

namespace {

// Frees the element buffer of a list. Big buffers keep their real start in the slot before the aligned pointer.
__forceinline void FreeListBuffer(Struct_1405a9610_list* list) {
    void** block = list->begin;
    if (!block)
        return;
    const long long capacityBytes =
        8 * ((reinterpret_cast<char*>(list->capacityEnd) - reinterpret_cast<char*>(block)) >> 3);
    void* release = block;
    if (static_cast<unsigned long long>(capacityBytes) >= 0x1000) {
        release = block[-1];
        if (static_cast<unsigned long long>(reinterpret_cast<char*>(block) - reinterpret_cast<char*>(release) - 8) > 0x1F)
            ((void (*)(void))import_invalid_parameter_noinfo_noreturn)();
    }
    operator_delete_sized(release);
    list->begin = nullptr;
    list->end = nullptr;
    list->capacityEnd = nullptr;
}

// Drops one strong reference; the last strong reference disposes the object, the last weak one destroys the block.
__forceinline void ReleaseSharedControl(Struct_1405a9610_control* control) {
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
        ((void (*)(void*))control->vtbl[0])(control);
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            ((void (*)(void*))control->vtbl[1])(control);
    }
}

}  // namespace

extern "C" bool sub_1405a9610(Struct_1405a9610_shared* event /* src: GUESS (high) */) {
    Struct_1405a9610_event* object = event->object;
    const unsigned int flag = (object->code == 0x4B || object->code == 0x31) ? 0xFFFFFFFFu : 0u;
    const char* name = object->name ? object->name : &str_Empty_19;

    Struct_1405a9610_content content;
    BSPlatform_ContentId_ContentId_FromPath(&content, name);

    Struct_1405a9610_string path;
    path.data = nullptr;
    path.length = 0;
    BSString_Clear(&path);

    // The key is a whole content ID: two numbers and two strings, which sub_140588950 uses and frees.
    struct {
        Struct_1405a9610_key key;           // 00
        Struct_1405a9610_string textA;      // 08
        Struct_1405a9610_string textB;      // 18
    } id;
    static_assert(sizeof(id) == 0x28, "content ID layout");
    Struct_1405a9610_key& key = id.key;
    Struct_1405a9610_string& textA = id.textA;
    Struct_1405a9610_string& textB = id.textB;
    key.unk0 = content.key.unk0;
    key.unk4 = content.key.unk4;

    textA.data = nullptr;
    textA.length = 0;
    BSString_Set_0d710(&textA, content.unk8 ? content.unk8 : &str_Empty_19, 0);

    textB.data = nullptr;
    textB.length = 0;
    BSString_Set_0d710(&textB, content.unk18 ? content.unk18 : &str_Empty_19, 0);

    GetContentIdPath(&key, &path);

    void* element = &path;
    Struct_1405a9610_list arguments;
    arguments.begin = nullptr;
    arguments.end = nullptr;
    arguments.capacityEnd = nullptr;
    vector_void_ptr_Emplace_reallocate(&arguments, nullptr, &element);
    BSPlatform_DispatchListenerEvent(0x3E, &arguments, flag);
    FreeListBuffer(&arguments);

    FreeBlockAndNull(&path);
    BSPlatform_ContentId_dtor(&content);

    ReleaseSharedControl(event->control);
    return true;
}
