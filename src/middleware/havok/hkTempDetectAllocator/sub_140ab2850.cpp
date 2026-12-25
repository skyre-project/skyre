// name: hkStackTracer::CallTree::insertCallStack  // src: HAVOK_SDK (called from a matched function 0.721, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkStackTracer::CallTree::insertCallStack(hkStackTracer &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab2850: query count via sub_140ab3030; if >0 return sub_140ab28b0(a1, buf+8, count-1), else 0
#include "types/hkStackTracer__CallTree.h"
#include "types/hkStackTracer.h"
extern "C" unsigned long long hkStackTracer_getStackTrace(void* a, void* b, unsigned int c);  // 140ab3030
extern "C" long long hkStackTracer_CallTree_insertCallStack_b28b0(void* a, void* b, unsigned int c);  // 140ab28b0

extern "C" long long sub_140ab2850(hkStackTracer__CallTree* self, hkStackTracer* tracer /* name src: FO4_PDB */) {
    char buf[520];
    unsigned long long traceLength = hkStackTracer_getStackTrace(tracer, buf, 0x40);
    if (traceLength <= 0)
        return 0;
    return hkStackTracer_CallTree_insertCallStack_b28b0(self, buf + 8, (unsigned int)(traceLength - 1));
}
