// name: bnet::MakeSecureSocket  // src: GUESS (confidence: low) (allocates a one-pointer holder and a 0x1270-byte object, constructs the object from (z, request), passes a {object)
// sub_141481210: allocates a one-pointer holder and a 0x1270-byte object, constructs the object from (z, request), passes
// a {object, callback} record to the source's first virtual function, then fills the out handle with {holder, deleter}.
#include "global_names.h"  // global names

namespace {
// Struct_141481210_handle: the out handle this function fills; src: SHAPE (holder pointer + function pointer)
struct Struct_141481210_handle {
    void** holder;                      // 00  // src: GUESS (confidence: medium) (8-byte block holding the constructed object)
    void* deleter;                      // 08  // src: GUESS (confidence: low) (address of sub_14147e400)
};
static_assert(sizeof(Struct_141481210_handle) == 0x10, "Struct_141481210_handle layout");

// Struct_141481210_callback: the record handed to the source; src: SHAPE (object, function, two zeroed words)
struct Struct_141481210_callback {
    void* object;                       // 00
    void* function;                     // 08  // src: GUESS (confidence: low) (address of sub_14147e300)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141481210_callback) == 0x20, "Struct_141481210_callback layout");

struct Struct_141481210_source;
typedef void (*Fn_141481210_sourceSlot0)(Struct_141481210_source* self, Struct_141481210_callback* callback);

// Struct_141481210_source: an object called through slot 0 of its vtable; src: SHAPE
struct Struct_141481210_source {
    Fn_141481210_sourceSlot0* vtbl;  // 00
};
static_assert(sizeof(Struct_141481210_source) == 0x8, "Struct_141481210_source layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator function pointer
extern "C" void* SSPIChannelHandler_ctor(void* self, void* a2, void* a3);  // 1414812c0
extern "C" void* bnet_DeleteObject_7e300(void* p);  // 14147e300
extern "C" void sub_14147e400(void* p);

extern "C" Struct_141481210_handle* sub_141481210(Struct_141481210_handle* object /* src: GUESS (medium) */,
                                                  Struct_141481210_source* source /* src: GUESS (medium) */,
                                                  void* z /* src: GUESS (low) */,
                                                  void* request /* src: GUESS (low) */) {
    void** holder = (void**)g_bnet_ModDetails_dtor_pItem(8);
    void* memory = g_bnet_ModDetails_dtor_pItem(0x1270);
    void* created = SSPIChannelHandler_ctor(memory, z, request);
    *holder = created;

    Struct_141481210_callback callback;
    callback.object = created;
    callback.function = (void*)&bnet_DeleteObject_7e300;
    callback.unk10 = nullptr;
    callback.unk18 = nullptr;
    source->vtbl[0](source, &callback);

    object->holder = holder;
    object->deleter = (void*)&sub_14147e400;
    return object;
}
