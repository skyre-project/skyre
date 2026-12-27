// NiPick__Results: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPick__Results.h
#include "types/NiPick__Results.h"
#include "ni_ref_inc_dec.h"
#include "try_catch_rethrow_wrapper.h"
extern "C" char vtbl_141a50920[];
extern "C" char vtbl_141a50900[];
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void*);  // 14156ad00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f1fe70  name: NiPick::Results::~Results  // src: FO4_PDB (order: between 140f1fd10 and 140f1ff10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 167, here 154)
// sub_140f1fe70 -- NiPick::Results dtor: free each record (release its ref obj first), free array
void NiPick__Results::Destruct_140f1fe70() {
    SKD_FN(140f1fe70);
    *(void**)this = vtbl_141a50920;
    unsigned idx = 0;  // src: GUESS (medium) loop index over records
    if (this->_freeIdx != 0) {
        do {
            // release the record's ref object before freeing the record
            {
                NP t;
                t.p = *((void***)this->_data)[(unsigned long long)idx];
            }
            TRYC(NiBSScrapAdapter_DeallocateFromScrap(((void**)this->_data)[(unsigned long long)idx]));
            idx++;
        } while (idx < this->_freeIdx);
    }
    *(void**)this = vtbl_141a50900;
    TRYC(NiBSScrapAdapter_DeallocateFromScrap((void*)this->_data));
}

// sub_140f1ffb0  name: NiPick::Results::`scalar deleting destructor'  // src: LE_MAP (??_GResults@NiPick@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPick::Results)
// sub_140f1ffb0: calls sub_140f1fe70(self); if (flag & 1) thunk(self, 0x20); returns self.
NiPick__Results* NiPick__Results::Destruct_140f1ffb0(unsigned int flag) {
    SKD_FN(140f1ffb0);
    this->Destruct_140f1fe70();
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
