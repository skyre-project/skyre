// name: BSResource::EntryDB<ScaleformFile::DBTraits>::HandleRequest  // src: GUESS (confidence: medium) (the loading step for one entry: the caller walks the queues of the database of interface movies; its siblings are 14042e930 and 140fd4e50)
// sub_141176eb0: a thread takes care of one entry of the queue of interface movies: loads the file, or drops the entry if
// nobody uses it any more.
#include "bs_resource_queue.h"

namespace {
typedef resource::Database<64> ScaleformDatabase;
static_assert(offsetof(ScaleformDatabase, requests) == 0x168 && sizeof(resource::RequestPool<64>) == 0x608, "ScaleformDatabase layout");
}

extern "C" int sub_141176d30(ScaleformDatabase* self, resource::Entry* entry, char* name, resource::LoadRequest* request, unsigned int stage);  // loads the file
extern "C" void BSResource_RingEnqueue(void* requestPool, resource::LoadRequest* request);  // 141176010: RequestPool::GiveBack
extern "C" void BSResource_EntryQueue_Push_77120(char* retired, resource::Entry* entry, unsigned int index);  // 141177120: keeps the entry until no thread can look at it

extern "C" void sub_141176eb0(ScaleformDatabase* self, resource::Entry* entry /* src: GUESS (high) */) {
    resource::HandleRequest(
        self, entry,
        [=](resource::LoadRequest* request, unsigned int stage) { return sub_141176d30(self, entry, request->name.data, request, stage); },
        [=](resource::LoadRequest* request) { BSResource_RingEnqueue(&self->requests, request); },
        [=] { BSResource_EntryQueue_Push_77120(self->retired, entry, self->retiredIndex + 1); },
        [](resource::LoadRequest* request) {
            BSFixedString_Release(&request->name);
            BSFixedString_Release(&request->folder);
        });
}
