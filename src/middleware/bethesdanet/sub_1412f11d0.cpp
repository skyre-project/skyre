// name: bnet::MakeFailedOperation  // src: GUESS (confidence: medium) (builds the proxy with an error, stores error and id in the callback and queues it for calling)
// Builds the result a1 with code a2 (sub_1412ed530), stamps the callback object (*a3) with the code (+0x90) and
// a1's handle (+0x78), moves the {obj, deleter} pair out of a3 and pushes it on the bnet manager's sharded job
// queue (sub_14133f250 -> queue set; same locking as sub_1412dd9e0). With no manager, the object handles itself
// (vtable slot 1). A pair left un-moved is released through its deleter. Returns a1.
// (Identical body to sub_1412f11d0 / sub_1412f1770: two template instantiations.)

namespace {
// Struct_1412f11d0_shard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f11d0_shard {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f11d0_shard) == 0x40, "Struct_1412f11d0_shard layout");
}

namespace {
// Struct_1412f11d0_set: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f11d0_set {
    unsigned char _pad_0[0x8];
    int shardIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indexLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f11d0_set) == 0x58, "Struct_1412f11d0_set layout");
}

namespace {
// Struct_1412f11d0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f11d0_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f11d0_vec) == 0x18, "Struct_1412f11d0_vec layout");
}

extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490: EnterCriticalSection thunk
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0: LeaveCriticalSection thunk
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(long long* vec, char* pos, unsigned long long* rec);  // 1412dbc10

extern "C" void* sub_1412f11d0(void** self /* src: GUESS (medium) */, unsigned long long tag /* src: GUESS (low) */, void** pending /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)tag);
    *(unsigned long long*)((char*)pending[0] + 0x90) = tag;
    *(void**)((char*)pending[0] + 0x78) = self[1];
    unsigned long long rec[2];
    rec[0] = (unsigned long long)pending[0];
    rec[1] = (unsigned long long)pending[1];
    pending[0] = 0;
    pending[1] = 0;
    long long setRef;
    Struct_1412f11d0_set* set = (Struct_1412f11d0_set*)*bnet_GetCallbackQueue(&setRef);
    if (set) {
        bnet_CriticalSection_Lock(&set->lock);
        bnet_CriticalSection_Lock(&set->indexLock);
        Struct_1412f11d0_shard* shard = (Struct_1412f11d0_shard*)((char*)set + ((long long)set->shardIndex << 6));
        bnet_CriticalSection_Lock(&shard->lock);
        Struct_1412f11d0_vec* vec = (Struct_1412f11d0_vec*)&shard->items;
        unsigned long long* end = (unsigned long long*)vec->end;
        if ((unsigned long long*)vec->capacityEnd == end) {
            std_vector_Emplace_reallocate_dbc10((long long*)vec, (char*)end, rec);
        } else {
            end[0] = rec[0];
            end[1] = rec[1];
            rec[0] = 0;
            rec[1] = 0;
            *(long long*)&vec->end += 0x10;
        }
        bnet_CriticalSection_Unlock(&shard->lock);
        bnet_CriticalSection_Unlock(&set->indexLock);
        bnet_CriticalSection_Unlock(&set->lock);
    } else {
        void* obj = (void*)rec[0];
        (*(void (**)(void*))(*(char**)obj + 8))(obj);
    }
    if (rec[1])
        ((void (*)(void*))rec[1])((void*)rec[0]);
    return self;
}
