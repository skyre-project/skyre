// name: BSTSmallArrayHeapAllocator<672>::Adopt<672>  // src: FO4_PDB (??$Adopt@$0CKA@@?$BSTSmallArrayHeapAllocator@$0CKA@@@QEAAXAEAV0@II@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.0, 12.0 above the next one)
// sub_14122e590: forwards (self,a2,a3,a4) to sub_140ce2970 with stack arg 0x2A0.
#include "types/MovementPlannerAgentNavmeshBounds.h"

// Opaque_14122e590_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122e590_a2;

extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(void* a1, void* a2, int a3, int a4, unsigned int a5);  // 140ce2970

extern "C" void sub_14122e590(MovementPlannerAgentNavmeshBounds* self /* src: GUESS (medium) (class dir; passed through unchanged) */, Opaque_14122e590_a2* sourceArray /* src: GUESS (medium) */, int a3, int a4) {
    BSTSmallArrayHeapAllocatorCore_Adopt(self, sourceArray, a3, a4, 0x2A0u);
}
