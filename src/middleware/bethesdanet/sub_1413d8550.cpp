// name: bnet::MakeOperation_AndQueueCallback_1413d8550  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d8550: cloned from sub_1412dace0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413d8550: build a Ret from a2 (sub_1412ed530), stamp the pending record held in *a3 with a2 and Ret's field,
// move that record out and hand it to the dispatcher (sub_1412dd9e0); the moved record's destroy hook runs at the end.
// Returns the constructed Ret (NRVO into the caller's slot).

namespace {
// Struct_1413d8550_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413d8550_target {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x10];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413d8550_target) == 0x98, "Struct_1413d8550_target layout");
}
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" void std_shared_ptr_dtor_81f80(void* self);  // 141281f80
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
struct Ret {
    void* vt;
    void* f8;
    char pad[0x30];
    Ret(void* a2) { bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(this, a2); }
    ~Ret() { std_shared_ptr_dtor_81f80(this); }
};
struct Rec {
    void* obj;
    void (*hook)(void*);
    ~Rec() {
        if (hook) hook(obj);
    }
};
struct Pending {
    Struct_1413d8550_target* target;
    void (*hook)(void*);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Ret sub_1413d8550(void* payload /* src: GUESS (medium) */, Pending* object /* src: GUESS (low) */) {
    Ret r(payload);
    object->target->unk90 = payload;
    object->target->unk78 = r.f8;
    Rec record;
    record.obj = object->target;
    record.hook = object->hook;
    object->target = 0;
    object->hook = 0;
    char queueStorage[8];
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(queueStorage), &record);
    return r;
}
