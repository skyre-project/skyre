// name: GFxMovieRoot::ActionQueueType::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.892, 1 matched callees agree; declared void GFxMovieRoot::ActionQueueType::Clear(void))
// sub_140d45490: loop sub_140d55490 over a local record; if its pointer field is set, tail-call sub_140d42df0(a1, field).
#include "skd_ints.h"
extern "C" long long GFxMovieRoot_ActionQueueIterator_getNext(void* p);  // 140d55490
extern "C" __int64 GFxMovieRoot_ActionQueueType_AddToFreeList(char* self, char* a2);  // 140d42df0

namespace {
struct Rec45490 {
    int v2;
    int pad0;
    long long v3;
    long long v4;
    int v5;
    int pad1;
};
}

extern "C" long long sub_140d45490(s64 queueOwner /* src: GUESS (medium) */) {
    Rec45490 r;
    s64 result;
    r.v3 = queueOwner;
    r.v2 = 0;
    r.v5 = 0;
    r.v4 = 0;
    do {
        result = GFxMovieRoot_ActionQueueIterator_getNext(&r.v2);
    } while (result);
    if (r.v4)
        return GFxMovieRoot_ActionQueueType_AddToFreeList((char*)r.v3, (char*)r.v4);
    return result;
}
