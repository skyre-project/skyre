// name: GASLocalFrame::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (similar code, object vote 0.792, 5 matched callees agree; declared void GASLocalFrame::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// Gives up all references that the variables of a running ActionScript function hold; the garbage collector takes the function apart.
#include "gfx_fn_call.h"
#include "gfx_gc.h"
#include "gfx_hash.h"

extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(gfx::Value* value, gfx::Collector* collector);  // 140d0b5b0: the same for one value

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

extern "C" void sub_140d1aa60(LocalFrame* self, gfx::Collector* collector) {
    for (gfx::HashIterator<Variable> it(&self->variables); !it.IsEnd(); it.Next())
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(&it->value, collector);
    if (self->callee)
        gfx::ReleaseInCycle(collector, self->callee);
    GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(&self->arguments, collector);
    GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(&self->caller, collector);
}
