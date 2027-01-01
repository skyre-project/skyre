// name: bnet::AsyncTask::`scalar deleting destructor'_0xE0  // src: GUESS (confidence: medium) (call bnet::TaskList::~TaskList(self); if (flag & 1) sub_1415a743c(self, 0xe0); return self)
// sub_14130a620: call sub_1413825b0(self); if (flag & 1) sub_1415a743c(self, 0xe0); return self.
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14130a620(void* self, unsigned flags /* src: GUESS (medium) */) {
    bnet_TaskList_dtor((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xe0);
    return self;
}
