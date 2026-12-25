// name: GASLocalFrame::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared void GASLocalFrame::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// The variables of a running ActionScript function are in use: what they refer to gets its references back from the garbage collector.
#include "gfx_fn_call.h"
#include "gfx_gc.h"
#include "gfx_hash.h"

extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(gfx::Value* value, gfx::Collector* collector);  // 140d0b670: the same for one value

namespace {
struct Variable {  // an entry of GASStringHash<GASValue>
    long long next;                     // 00
    void* name;                         // 08
    gfx::Value value;                   // 10
};
static_assert(sizeof(Variable) == 0x30, "layout of an entry");
struct LocalFrame {  // GASLocalFrame
    char unk00[0x20];                   // 00
    void* variables;                    // 20
    gfx::CollectedObject* callee;       // 28
    char unk30[0x18];                   // 30
    gfx::Value arguments;               // 48
    gfx::Value caller;                  // 68
};
static_assert(offsetof(LocalFrame, arguments) == 0x48 && offsetof(LocalFrame, caller) == 0x68, "GASLocalFrame layout");
}  // namespace

extern "C" void sub_140d1abd0(LocalFrame* self, gfx::Collector* collector) {
    for (gfx::HashIterator<Variable> it(&self->variables); !it.IsEnd(); it.Next())
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(&it->value, collector);
    if (self->callee)
        gfx::MarkInUse(collector, self->callee);
    GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(&self->arguments, collector);
    GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(&self->caller, collector);
}
