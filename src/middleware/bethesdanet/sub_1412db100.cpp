// name: bnet::MakeOperation_AndQueueCallback_1412db100  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// sub_1412db100: derived-proxy constructor tail. Builds the AsyncOperationProxy base (sub_1412ed530), stores the
// operation pointer (+0x90) and the proxy's slot (+0x78) into the holder *a3, then moves the held pair
// (object, deleter) out of *a3, hands the object to a registry and calls the deleter on it afterwards.

namespace {
// Struct_1412db100_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412db100_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1412db100_a1) == 0x10, "Struct_1412db100_a1 layout");
}
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* reg, long long* rec);  // 1412dd9e0
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

extern "C" long long sub_1412db100(long long a1, long long a2, long long* a3) {
    struct Base {
        Base(long long s, long long a) { bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((void*)s, (void*)a); }
        ~Base() {}
    } base(a1, a2);
    *(long long*)((char*)(*a3) + 0x90) = a2;
    *(long long*)((char*)(*a3) + 0x78) = ((Struct_1412db100_a1*)a1)->unk08;
    struct Held {
        long long obj;
        void (*del)(long long);
        ~Held() {}
    } held;
    held.obj = *a3;
    held.del = (void (*)(long long))a3[1];
    *a3 = 0;
    a3[1] = 0;
    long long tmp;
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(&tmp), &held.obj);
    if (held.del)
        held.del(held.obj);
    return a1;
}
