// name: hkScanReportUtil::writeTraceText  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared static void hkScanReportUtil::writeTraceText(hkStackTracer *,hkTrackerScanSnapshot *,unsigned long,hkOstream &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkStackTracer.h"
#include "types/hkOstream.h"
#include "types/Struct_140aaf000.h"
// sub_140ac08f0: dispatch on a2->0x100 count / a1 presence; returns a void* handle via sub_140aaf000 chains.
extern "C" Struct_140aaf000* hkOstream_write_void_const(char* ostream, void* a2);  // 140aaef40
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" long long hkTrackerScanSnapshot_getTraceText(char* a1, unsigned long long a2, unsigned long long);  // 140ab8d80
extern "C" void* hkStackTracer_dumpStackTrace(char* self, unsigned long long* p, int n, void* fn, char* context);  // 140ab2eb0
extern "C" void sub_140ac1df0(char* a, char* b);
extern "C" char DAT_1419c0480[];
extern "C" char DAT_1419c0484[];

namespace {
typedef void* (*Fn2)(char*, void*);
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ac08f0(hkStackTracer* tracer, hkTrackerScanSnapshot* snapshot, unsigned long long addr, hkOstream* stream) {
    unsigned long long trace = addr;
    if (snapshot->traceText.size > 0) {
        long long text = hkTrackerScanSnapshot_getTraceText((char*)snapshot, addr, addr);
        if (text)
            return ((Fn2)hkOstream_write_char_const)((char*)stream, (void*)text);
    }
    if (tracer)
        return hkStackTracer_dumpStackTrace((char*)tracer, &trace, 1, (void*)sub_140ac1df0, (char*)stream);
    void* ostream = hkOstream_write_char_const((char*)stream, DAT_1419c0480);
    Struct_140aaf000* addressStream = hkOstream_write_void_const((char*)ostream, (void*)trace);
    return hkOstream_write_char_const((char*)addressStream, DAT_1419c0484);
}
