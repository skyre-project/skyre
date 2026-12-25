// name: _Fac_tidy  // src: GUESS (confidence: medium) (drains global facet list, releases each owned facet via vfunc, frees list nodes; MSVC STL cleanup pa)
// Drains the global _Fac_tidy list: per node, release owned object via vfunc +0x10 and free node.
#include "public_slots.h"
#include "types/Struct_1415a6d30.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14369a1e0;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1415a6d30() {
    try {
        Struct_1415a6d30* listNode = (Struct_1415a6d30*)Fac_head;  // src: GUESS (medium)
        while (listNode) {
            Fac_head = listNode->unk00;
            // retail calls both through the control-flow-guard thunk (call [1417c93f8] = sub_141627b90, `jmp rax`): plain
            // virtual calls in the source. facet->_Decref() (+0x10) returns the facet to delete, or null.
            void* facet = listNode->unk08;  // src: GUESS (medium)
            void* toDelete = ((void* (*)(void*))(*(StdLocaleFacet_vtbl**)facet)->Decref)(facet);  // class: GUESS (confidence: medium) (read, not recorded)
            if (toDelete) ((PolymorphicObject*)toDelete)->DeletingDtor(1);
            operator_delete_sized(listNode, 0x10);
            listNode = (Struct_1415a6d30*)Fac_head;
        }
    } catch (...) {
        throw;
    }
}
