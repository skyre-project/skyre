// bnet_delete_object.h -- how the client library deletes an object it made with its own allocator: the destructor, then the
// library's free. src: GUESS (confidence: high) (from the functions that do it)
#pragma once
#include "bnet_containers.h"

namespace bnet {

struct Deletable {
    virtual void Destroy(unsigned int flags);  // the deleting destructor; without flags it keeps the memory
};

__forceinline void DeleteObject(Deletable* object) {
    if (object) {
        object->Destroy(0);
        Free(object);
    }
}

}  // namespace bnet
