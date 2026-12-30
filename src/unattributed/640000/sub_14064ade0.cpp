// name: BSPlatform::ClearUserContentEntries  // src: GUESS (confidence: medium) (Cancels open file requests of the 0x80-byte entries, destroys their fields, zeroes the count, optionally frees storage)

namespace {
// Struct_14064ade0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064ade0_entry_2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x28];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x20];          // 48  src: SHAPE (embedded object: address only)
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_14064ade0_entry_2) == 0x70, "Struct_14064ade0_entry_2 layout");
}

namespace {
// Struct_14064ade0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14064ade0_entry {
    unsigned char _pad_0[0x60];
    long long unk60;  // 60
    unsigned char _pad_68[0x10];
    signed char unk78;  // +78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_14064ade0_entry) == 0x80, "Struct_14064ade0_entry layout");
}

namespace {
// Struct_14064ade0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064ade0_array {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064ade0_array) == 0x18, "Struct_14064ade0_array layout");
}
extern "C" bool FileStreamRequests_Cancel(void* v) throw(...);  // 1405fe6a0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
// the members of one request, each released by its own destructor
struct Block_14064ade0 {
    ~Block_14064ade0() { FreeBlockAndNull(this); }
    void* data;    // 00
    void* unk08;   // 08
};
struct ContentId_14064ade0 {
    ~ContentId_14064ade0() { BSPlatform_ContentId_dtor(this); }
    unsigned char unk00[0x28];
};
struct Block08_14064ade0 {
    ~Block08_14064ade0() { FreeBlockAndNull_Member08(this); }
    unsigned char unk00[0x10];
};
struct Request_14064ade0 {
    ~Request_14064ade0() { Cancel(); }
    // takes a running request back and forgets it
    void Cancel() {
        if (!finished && handle != -1)
            FileStreamRequests_Cancel((void*)handle);
        handle = -1;
        finished = false;
    }
    Block_14064ade0 unk00;          // 00
    Block_14064ade0 unk10;          // 10
    ContentId_14064ade0 unk20;      // 20
    Block08_14064ade0 unk48;        // 48
    unsigned long long unk58;       // 58
    long long handle;               // 60
    Block_14064ade0 unk68;          // 68
    bool finished;                  // 78
};
static_assert(sizeof(Request_14064ade0) == 0x80, "Request_14064ade0 layout");
struct RequestArray_14064ade0 {
    void Clear(bool freeMemory) {
        if (data) {
            const unsigned requestCount = count;
            Request_14064ade0* request = (Request_14064ade0*)data;
            for (unsigned i = 0; i < requestCount; ++i) {
                request->~Request_14064ade0();
                ++request;
            }
            if (freeMemory)
                BSTArrayHeapAllocator_Deallocate(this);
            count = 0;
        }
    }
    void* data;           // 00
    void* unk08;          // 08
    unsigned count;       // 10
};
}

// body: MUDCRAB (bscore/RequestArray64ade0.cpp)
extern "C" void sub_14064ade0(Struct_14064ade0_array* array /* src: GUESS (low) */, char freeStorage /* src: GUESS (low) */) throw(...) {
    ((RequestArray_14064ade0*)array)->Clear(freeStorage != 0);
}
