// name: bnet::OperationQueues::Push  // src: GUESS (confidence: medium) (Locks the sharded table entry, pushes a 16-byte record into its bucket vector (or grows it), unlocks, and updates the max at +0xC0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locks the sharded table entry, pushes a 16-byte record into its bucket vector (or grows it), unlocks, and updates the max at +0xC0.

namespace {
// Struct_141383340_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383340_v3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x70];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long unkC0;           // C0
};
static_assert(sizeof(Struct_141383340_v3) == 0xC8, "Struct_141383340_v3 layout");
}

namespace {
// Struct_141383340_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383340_v6 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141383340_v6) == 0x10, "Struct_141383340_v6 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" unsigned long long bnet_TaskQueues_GetCount(void* p);  // 1412fe260
extern "C" void std_vector_Emplace_reallocate_f8870(void* vec, void* pos, void* src);  // 1412f8870

extern "C" unsigned long long sub_141383340(char* self /* src: GUESS (medium) */, unsigned long long* item /* src: GUESS (medium) */) {
    Struct_141383340_v3* priorityQueue = (Struct_141383340_v3*)(self + 0xC8LL * (long long)(*(int (**)(void*))(*(char**)*(void**)item + 8))(*(void**)item));
    ((void (*)(void*))bnet_CriticalSection_Lock)(&priorityQueue->unk10);
    ((void (*)(void*))bnet_CriticalSection_Lock)(&priorityQueue->unk50);
    long long laneOffset = (long long)priorityQueue->unk08 << 6;
    ((void (*)(void*))bnet_CriticalSection_Lock)(laneOffset + (char*)&priorityQueue->unk10);
    char* laneVector = laneOffset + (char*)&priorityQueue->unk38;
    unsigned long long* savedLaneVector = (unsigned long long*)laneVector;
    Struct_141383340_v6* object = (Struct_141383340_v6*)savedLaneVector[1];
    if (savedLaneVector[2] == (unsigned long long)object) {
        std_vector_Emplace_reallocate_f8870(laneVector, object, item);
    } else {
        object->unk00 = item[0];
        object->unk08 = item[1];
        item[0] = 0;
        item[1] = 0;
        savedLaneVector[1] += 0x10;
    }
    ((void (*)(void*))bnet_CriticalSection_Unlock)(laneOffset + (char*)&priorityQueue->unk10);
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&priorityQueue->unk50);
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&priorityQueue->unk10);
    unsigned long long result = bnet_TaskQueues_GetCount(priorityQueue);
    if (priorityQueue->unkC0 < result)
        priorityQueue->unkC0 = result;
    return result;
}
