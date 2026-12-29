// name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::HandleRequest  // src: GUESS (confidence: medium) (reached from DoFlushLoads of the FaceGen database, 14042d040 and 140429e50)
// sub_14042e930: a thread of the model database takes care of one entry of its queue: loads the model, or drops the entry if
// nobody uses it any more.
#include "bs_resource_queue.h"

namespace {
typedef resource::Database<512> ModelDatabase;
static_assert(offsetof(ModelDatabase, requests) == 0x168 && sizeof(resource::RequestPool<512>) == 0x3008, "ModelDatabase layout");
}

extern "C" unsigned int sub_14042e630(ModelDatabase* self, resource::Entry* entry, char* name, resource::LoadRequest* request, unsigned int stage);  // loads the model
extern "C" void ModelDatabase_FreeLoadRequest(void* requestPool, resource::LoadRequest* request);  // 14042c840: RequestPool::GiveBack
extern "C" void BSResource_RetireQueue_Push(char* retired, resource::Entry* entry, unsigned int index);  // 14042edf0: keeps the entry until no thread can look at it

extern "C" void sub_14042e930(ModelDatabase* self, resource::Entry* entry /* src: GUESS (high) */) {
    resource::HandleRequest(
        self, entry,
        [=](resource::LoadRequest* request, unsigned int stage) { return sub_14042e630(self, entry, request->name.data, request, stage); },
        [=](resource::LoadRequest* request) { ModelDatabase_FreeLoadRequest(&self->requests, request); },
        [=] { BSResource_RetireQueue_Push(self->retired, entry, self->retiredIndex + 1); },
        [](resource::LoadRequest* request) { BSFixedString_Release(&request->name); });
}
