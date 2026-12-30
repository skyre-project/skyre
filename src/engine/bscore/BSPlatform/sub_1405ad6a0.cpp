// name: BSPlatform::ProcessUserContentRecords  // src: GUESS (confidence: medium) (iterates 0x2A8-byte UserContent elements, then dispatches event 0x40 via DispatchListenerEvent)
// Builds a PtrVec from a Rec array (callbacks per element), then runs the 0x40 allocator/ dispatch and cleanup.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
struct MarketplaceContentRecord;

// Opaque_1405ad6a0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad6a0_unusedArg;

// Opaque_1405ad6a0_vecRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad6a0_vecRef;

namespace {
// Struct_1405ad6a0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ad6a0_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405ad6a0_container) == 0x18, "Struct_1405ad6a0_container layout");
}

struct PtrVec {
    void** b;
    void** cap;
    void** e;
};
struct Rec;
struct UserContent;

extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* self);  // 140586cf0
extern "C" void GetContentIdPath(void* a, void* b);  // 140588950
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1405ad6a0(Rec* srcRec /* src: GUESS (medium) */, int doRecords /* src: GUESS (low) */, Opaque_1405ad6a0_unusedArg* unusedArg /* src: GUESS (low) */, Struct_1405ad6a0_container* container /* src: GUESS (medium) */) {
    alignas(8) char contentBuf[0x2b0];  // UserContent: sub_140584ba0 / sub_14125d0f0 use it to +0x2a8 (retail room 0x2b0)  // src: GUESS (medium)
    char recBuf[0x30];  // src: GUESS (medium)
    struct P11 {
        void* p;
        unsigned n;
    } scratch;  // src: GUESS (medium)
    PtrVec ptrVec;  // src: GUESS (medium)
    Opaque_1405ad6a0_vecRef* vecRef;  // src: GUESS (medium)
    unsigned status = 0xfffffff6u;  // src: GUESS (low)

    if (!doRecords) {
        unsigned count = container->count;  // src: GUESS (low)
        if (count) {
            char* elem = (char*)container->entries;  // src: GUESS (low)
            char* end = elem + 0x2A8ull * count;  // src: GUESS (low)
            if (elem != end) {
                status = 0;
                do {
                    BSPlatform_BSUserContent_ctor_84ba0(contentBuf, elem);  // src: GUESS (low)
                    contentBuf[0x105] = 1;
                    MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)contentBuf);
                    BSPlatform_BSUserContent_dtor_5d0f0(contentBuf);
                    elem += 0x2A8;
                } while (elem != end);
            }
        }
    }

    scratch.p = 0;
    scratch.n = 0;
    BSString_Clear(&scratch);
    Rec* rec = (Rec*)BSPlatform_ContentId_ContentId_Copy(recBuf, srcRec);  // src: GUESS (low)
    GetContentIdPath(rec, &scratch);  // src: GUESS (low)
    ptrVec.b = 0;
    ptrVec.cap = 0;
    ptrVec.e = 0;
    vecRef = (Opaque_1405ad6a0_vecRef*)&scratch;
    vector_void_ptr_Emplace_reallocate(&ptrVec, nullptr, &vecRef);
    BSPlatform_DispatchListenerEvent(0x40, &ptrVec, status);
    void** buf = ptrVec.b;  // src: GUESS (low)
    if (buf) {
        unsigned long long count = ((unsigned long long)((char*)ptrVec.e - (char*)buf) >> 3);  // src: GUESS (medium)
        if (8 * count >= 0x1000) {
            char* allocHeader = *(char**)((char*)buf - 8);  // src: GUESS (medium)
            if ((unsigned long long)((char*)buf - allocHeader - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(8 * count >= 0x1000 ? *(char**)((char*)buf - 8) : (char*)buf, (8 * count) >= 0x1000 ? (8 * count) + 0x27 : (8 * count));  // retail frees (p, size); this was sub_1415a743c() with no arguments (src: GUESS (low))
        ptrVec.b = 0;
        ptrVec.cap = 0;
        ptrVec.e = 0;
    }
    FreeBlockAndNull(&scratch);
}
