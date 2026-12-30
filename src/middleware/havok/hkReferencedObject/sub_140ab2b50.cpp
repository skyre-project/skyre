#include "global_names.h"
// name: hkStackTracer_DumpStoredTrace  // src: GUESS (confidence: medium) (prints a stored call stack through a stream, or "No stack trace"; hkTrackerSnapshot::dumpAllocation calls it)
// sub_140ab2b50: print stack trace (or "No stack trace") via callbacks into sub_140ab2eb0.
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkStackTracer_getSharedInstance();  // 140ab2e80
extern "C" int hkStackTracer_CallTree_getCallStack_b29c0(void* a, int b, void* c, int d);  // 140ab29c0
extern "C" void hkStackTracer_dumpStackTrace(char* a, void* buf, int n, void* fn, void* ctx);  // 140ab2eb0
extern "C" void sub_140ab31b0(char* a, char* b);
extern "C" char DAT_1419bf620[];

struct Opaque_140ab2b50_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ab2b50(Opaque_140ab2b50_a1* object /* src: GUESS (low) */, int id, void* context) {
    if (id < 0) {
        hkOstream_write_char_const((char*)context, str_NoStackTrace);
        return;
    }
    char* tracer = hkStackTracer_getSharedInstance();
    if (tracer)
        hkReferencedObject_AddReference(tracer);
    hkReferencedObject_RemoveReference((RefObj*)tracer);
    char buf[128];
    int numtrace = hkStackTracer_CallTree_getCallStack_b29c0(object, id, buf, 0x10);
    hkStackTracer_dumpStackTrace(tracer, buf, numtrace, (void*)sub_140ab31b0, context);
    if (tracer)
        hkReferencedObject_RemoveReference((RefObj*)tracer);
}
