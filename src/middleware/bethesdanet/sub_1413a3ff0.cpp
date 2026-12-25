// name: MakeUnique  // src: GUESS (confidence: medium) (allocates a request, constructs it with the arguments and returns it with its deleter)
// Makes a request on the heap, as an owned pointer.
#include "bnet_request.h"
#include "global_names.h"  // global names

extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_24430(void* self, int unk0, int unk1, void* unk2, void* unk3);  // 141424430: the request's constructor
extern "C" void bnet_DeleteObject_a41f0(void* request);  // 1413a41f0: deletes the request

extern "C" bnet::OwnedPointer* sub_1413a3ff0(bnet::OwnedPointer* result, const int* unk0, const int* unk1, void* unk2, void* unk3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    result->object = bnet_Legal_ListDocumentsRequest_ctor_24430(memory, *unk0, *unk1, unk2, unk3);
    result->deleter = bnet_DeleteObject_a41f0;
    return result;
}
