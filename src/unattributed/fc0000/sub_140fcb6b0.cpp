// name: ResolveAndDispatchMeshRequest  // src: GUESS (confidence: low) (resolves an out-param via sub_14020bd20, then tail-calls sub_14020ca20; caller is QueueMeshByName)
// sub_140fcb6b0 -- forwarding wrapper: if sub_14020bd20(a,c,&h,e) then tail sub_14020ca20(a,b,h,d,f,g) else 1
#include "types/Struct_140ec9c20.h"
#include "types/Struct_14020b970.h"

// Opaque_140fcb6b0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcb6b0_resolved;
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void*, void*, void*, char);  // 14020bd20: BSResource::EntryDB::GetOrCreateEntry
extern "C" unsigned long long MeshRequestQueue_QueueRequest(void*, void*, void*, void*, unsigned, unsigned long long);  // 14020ca20: MeshRequestQueue::QueueRequest
extern "C" unsigned long long sub_140fcb6b0(Struct_14020b970* owner /* src: GUESS (low) */, void* target /* src: GUESS (low) */, Struct_140ec9c20* source /* src: GUESS (low) */, void** extra /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, unsigned long long value /* src: GUESS (low) */) {
    Opaque_140fcb6b0_resolved* resolved = 0;  // src: GUESS (medium) out-param filled by sub_14020bd20
    if (BSResource_EntryDB_GetOrCreateEntry_0bd20(owner, source, &resolved, flag)) return MeshRequestQueue_QueueRequest(owner, target, resolved, extra, mode, value);
    return 1;
}
