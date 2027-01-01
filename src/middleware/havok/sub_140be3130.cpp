// name: ActorRefQueue::~ActorRefQueue  // src: GUESS (confidence: medium) (clears the queue with its blocks, then ends the scrap heap base)
// sub_140be3130: calls sub_140be4330(this,1) under EH frame, then tail-jumps to sub_140ce3f60(this).
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void sub_140be4330(void* self, bool flag) throw(...);

extern "C" void sub_140be3130(void* queue /* src: GUESS (medium) */) noexcept {
    sub_140be4330(queue, true);
    ((void (*)(void*))ScrapHeapAllocator_Dtor)(queue);
}
