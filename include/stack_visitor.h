// stack_visitor.h -- small objects with virtual functions that a function makes on its stack for one call: the vtable is that of
// the caller's own class, the destructor is the base class's, which puts the base vtable back. The compiler drops that store
// where the object just ends and keeps it for an exception, as the original does.
// (our file, GPL-3.0-or-later)
#pragma once
#include "global_names.h"

extern "C" char DAT_141805898[];
extern "C" char DAT_141805880[];
extern "C" char DAT_14191dea8[];
extern "C" char DAT_141b2d200[];
extern "C" char DAT_1417fca20[];
extern "C" char DAT_1417fcaa0[];
extern "C" char DAT_1418da7f8[];
extern "C" char DAT_14191c118[];

#define STACK_VISITOR(Name, baseVtable)                                            \
    struct Name {                                                                  \
        void* vtbl;                                                                \
        __forceinline explicit Name(void* vtable) : vtbl(vtable) {}                \
        ~Name() { vtbl = baseVtable; }                               \
    }

namespace stack_visitor {
STACK_VISITOR(ItemChangeVisitor, InventoryChanges_IItemChangeVisitor_vftable);
STACK_VISITOR(ItemFilter, InventoryUtils_ItemFilter_vftable);
STACK_VISITOR(ForEachSpellVisitor, Actor_ForEachSpellVisitor_vftable);
STACK_VISITOR(InstructionFunctor, BSScript_UnlinkedTypes_InstructionStream_InstructionFunctor_vftable);
STACK_VISITOR(HavokGeometryPolicy, BGSHavokGeometryAttach_ActionPolicy_vftable);
STACK_VISITOR(NamedNodePolicy, BGSNamedNodeAttach_ActionPolicy_vftable);
STACK_VISITOR(AnimationSetCallbackFunctor, IAnimationSetCallbackFunctor_vftable);
STACK_VISITOR(NavmeshInfoVisitor, BSNavmeshInfoMap_IVisitor_vftable);
}  // namespace stack_visitor
#undef STACK_VISITOR
