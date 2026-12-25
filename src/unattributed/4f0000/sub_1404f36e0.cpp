// name: BSScrapArray<PathingTaskData>::~BSScrapArray  // src: GUESS (confidence: medium) (clears every 0xB0-byte item with sub_1411d7300, then frees the scrap array)
// Clears every item and frees the array.
#include "bst_array_push.h"

extern "C" void BSPathingSolution_dtor(void* taskData);  // 1411d7300: PathingTaskData::Clear

namespace {
struct TaskData {  // PathingTaskData  src: SHAPE
    unsigned char unk00[0xB0];
};
}

extern "C" void sub_1404f36e0(clib::BSScrapArray<TaskData>* self) {
    TaskData* items = self->items;
    if (items) {
        for (unsigned left = self->size; left; --left, ++items) BSPathingSolution_dtor(items);
        BSScrapArrayAllocator_Deallocate(self);
        self->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
}
