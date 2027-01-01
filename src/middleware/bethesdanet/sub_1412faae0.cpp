// name: bnet::AsyncTask::`scalar deleting destructor'_0xE8  // src: GUESS (confidence: medium) (call bnet::TaskList::~TaskList(self); if (flags & 1) sub_1415a743c(self, 0xe8); return self)
// sub_1412faae0: call sub_1413825b0(self); if (flags & 1) sub_1415a743c(self, 0xe8); return self.
#include <windows.h>

extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412faae0(void* self, unsigned flags) {
    bnet_TaskList_dtor((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xe8);
    return self;
}
