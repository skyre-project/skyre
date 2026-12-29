// name: BSResource::ResolveAndOpen  // src: GUESS (confidence: low) (resolves key via sub_14020bd20 into out-param, forwards resolved pointer to sub_14020b970 on success)
// sub_140fcaee0 -- resolve via 14020bd20; if it succeeds forward to 14020b970 (tail) with the resolved pointer, else return 1.
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140152b50.h"
#include "types/Struct_14020b970.h"
#include "types/BSResourceOpenContext.h"
struct Opaque_140fcaee0_extra;
struct Opaque_140fcaee0_owner;
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void*, void*, void*, char);  // 14020bd20
extern "C" void* BSModelDB_DemandEntry(Struct_14020b970*, void*, Struct_140152b50*, void*, BSResourceOpenContext*);
extern "C" void* sub_140fcaee0(Struct_14020b970* ctx /* src: GUESS (low) */, Opaque_140fcaee0_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, Opaque_140fcaee0_extra* extra /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, BSResourceOpenContext* extra2 /* src: GUESS (low) */) {
    Struct_140152b50* resolved = 0;  // src: GUESS (medium) out-param of sub_14020bd20
    if (BSResource_EntryDB_GetOrCreateEntry_0bd20(ctx, key, &resolved, flags) != 0) return BSModelDB_DemandEntry(ctx, owner, resolved, extra, extra2);
    return (void*)1;
}
