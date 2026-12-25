// name: Clone  // src: GUESS (confidence: medium) (asks the object for its size, allocates that much and has the object copy itself there)
// Returns a copy of the object on the heap, as an owned pointer.
#include "bnet_containers.h"
#include "global_names.h"  // global names

struct Object {
    struct Vtbl {
        void* unk00;                            // 00
        void* (*CopyTo)(const Object* self, void* memory, size_t room);  // 08
        void* slots10[3];                       // 10
        size_t (*GetSize)(const Object* self);  // 28
    };
    const Vtbl* vtbl;  // 00
};

extern "C" void bnet_DeleteObject_08d70(void* object);  // 141408d70: deletes the copy

extern "C" bnet::OwnedPointer* sub_1414592b0(const Object* self, bnet::OwnedPointer* result) {
    const size_t size = self->vtbl->GetSize(self);
    void* memory = g_bnet_ModDetails_dtor_pItem(size);
    result->object = self->vtbl->CopyTo(self, memory, size);
    result->deleter = bnet_DeleteObject_08d70;
    return result;
}
