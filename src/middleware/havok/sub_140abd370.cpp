// name: hkTrackerSnapshot::dumpAllocation  // src: LE_MAP (?dumpAllocation@hkTrackerSnapshot@@QBEXABUAllocation@1@AAVhkOstream@@@Z, matched by unique string " Size: ")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abd370: writes "Alloc: [type@]" + " Size: <n>\n" to stream a3, then dumps a1+4 with the size field.
#include <windows.h>
#include "types/Struct_140aaf000.h"
#include "types/hkTrackerSnapshot.h"
#include "global_names.h"


namespace {
// Struct_140abd370_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abd370_a2 {
    void* address;                        // 00  src: GUESS (medium)
    long long byteSize;                    // 08  src: GUESS (medium)
    unsigned int traceId;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140abd370_a2) == 0x18, "Struct_140abd370_a2 layout");
}

extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* FindRangeEntryForAddress(char* self, long long key);  // 140abd180
extern "C" Struct_140aaf000* hkOstream_write_void_const(char* self, void* a2);  // 140aaef40
extern "C" void* write_hkOstream_hkScanReportUtil_MemorySize_const(void* self, long long* p);  // 140ac0630
extern "C" void hkStackTracer_DumpStoredTrace(char* self, unsigned int v, char* s);  // 140ab2b50

extern "C" char DAT_1419bf228[];
extern "C" char DAT_1419c0000[];
extern "C" char DAT_1419c0008[];
extern "C" char DAT_1419c0010[];
extern "C" char DAT_1419c0018[];

namespace {
typedef void* (*Emit)(char*, const char*);
}

extern "C" void sub_140abd370(hkTrackerSnapshot* self, Struct_140abd370_a2* alloc, char* stream) {
    Emit w = (Emit)hkOstream_write_char_const;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v11 +0x0, v12 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x0 + 0x10];
    using slf_v11_t0 = long long;
    slf_v11_t0& unk08 = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);
    static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v11_t1 = int;
    slf_v11_t1& blockSize = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x8);
    static_assert(sizeof(slf_v11_t1) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    w(stream, str_Alloc);
    const char** rangeEntry = (const char**)FindRangeEntryForAddress((char*)self, (long long)alloc->address);
    if (rangeEntry) {
        const char* typeName = *rangeEntry;
        if (!*rangeEntry)
            typeName = str_Unknown_2;
        w(stream, typeName);
        w(stream, DAT_1419c0008);
    }
    unk08 = alloc->byteSize;
    blockSize = 0;
    char* addressStream = (char*)hkOstream_write_void_const(stream, alloc->address);
    char* openStream = (char*)w(addressStream, str_Size);
    void* sizeStream = write_hkOstream_hkScanReportUtil_MemorySize_const(openStream, &unk08);
    w((char*)sizeStream, DAT_1419c0018);
    return hkStackTracer_DumpStoredTrace((char*)&self->callTree, alloc->traceId, stream);
}
