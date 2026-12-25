// name: bnet::SessionOperation::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call bnet::Task::~Task_1413b3a60(this); if (flag & 1) sub_1415a743c(this, 0x168); return this)
// sub_141320380: call sub_1413b3a60(this); if (flag & 1) sub_1415a743c(this, 0x168); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Task_dtor_b3a60(void*);  // 1413b3a60

extern "C" void* sub_141320380(void* a1, char a2) {
    bnet_Task_dtor_b3a60(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x168);
    return a1;
}
