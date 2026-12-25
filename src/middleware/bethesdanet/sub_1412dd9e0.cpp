// name: bnet::JobQueueSet::Push_1412dd9e0  // src: GUESS (confidence: medium) (locked push of a 16-byte job record into a sharded queue. self->+0 points at the queue-set (null => queue disabled). Takes the set lock (+0x10))
// sub_1412dd9e0 -- locked push of a 16-byte job record into a sharded queue.  self->+0 points at the
// queue-set (null => queue disabled).  Takes the set lock (+0x10), the secondary lock (+0x50) and the
// current header's lock; the header is selected by the int at set+8 (0x40-byte header stride).  The record
// is MOVED into the header's vector (begin/end/cap at header+0x38..); if full, falls back to the grow
// helper.  With no queue-set, the record's owner (*rec) is asked to handle it via vtbl slot 1.

namespace {
// Struct_1412dd9e0_set_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412dd9e0_set_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_1412dd9e0_set_el) == 0x40, "Struct_1412dd9e0_set_el layout");
}

namespace {
// Struct_1412dd9e0_set: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dd9e0_set {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412dd9e0_set) == 0x58, "Struct_1412dd9e0_set layout");
}

namespace {
// Struct_1412dd9e0_shard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dd9e0_shard {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1412dd9e0_shard) == 0x48, "Struct_1412dd9e0_shard layout");
}

namespace {
// Struct_1412dd9e0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dd9e0_vec {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1412dd9e0_vec) == 0x18, "Struct_1412dd9e0_vec layout");
}
extern "C" void bnet_CriticalSection_Lock(void*);  // 1412ed490: EnterCriticalSection thunk
extern "C" void bnet_CriticalSection_Unlock(void*);  // 1412ed4a0: LeaveCriticalSection thunk
extern "C" void std_vector_Emplace_reallocate_dbc10(void*, void*, void*);  // 1412dbc10: vector grow + insert

extern "C" void sub_1412dd9e0(char** self, long long* rec) {
    Struct_1412dd9e0_set* set = (Struct_1412dd9e0_set*)*self;
    if (set) {
        bnet_CriticalSection_Lock(&set->unk10);
        bnet_CriticalSection_Lock(&set->unk50);
        Struct_1412dd9e0_shard* shard = (Struct_1412dd9e0_shard*)((Struct_1412dd9e0_set_el*)set)[(long long)set->unk08].unk00;
        bnet_CriticalSection_Lock(&shard->unk10);
        long long* end = (long long*)shard->unk40;
        Struct_1412dd9e0_vec* vec = (Struct_1412dd9e0_vec*)&shard->unk38;
        if ((long long*)vec->unk10 == end) {
            std_vector_Emplace_reallocate_dbc10(vec, end, rec);
        } else {
            end[0] = rec[0];
            end[1] = rec[1];
            rec[0] = 0;
            rec[1] = 0;
            vec->unk08 += 0x10;
        }
        bnet_CriticalSection_Unlock(&shard->unk10);
        bnet_CriticalSection_Unlock(&set->unk50);
        bnet_CriticalSection_Unlock(&set->unk10);
        return;
    }
    void** owner = (void**)rec[0];
    ((void (*)(void*, void*))(*(void***)owner)[1])(owner, rec);
}
