// name: FlushQueuedAttachMap  // src: GUESS (confidence: low) (thin wrapper; fetches the queued attach map via GetQueuedAttachMap and passes it to one consumer, li)
// sub_1402db7a0 -- sub_1402dcf20(sub_1402dcbf0()).
struct Opaque_1402db7a0_obj;
extern "C" void* GetQueuedAttachMap(void);  // 1402dcbf0
extern "C" void NiTMapBase_RemoveAll_dcf20(void* r);  // 1402dcf20

extern "C" void sub_1402db7a0(void) {
    Opaque_1402db7a0_obj* obj = (Opaque_1402db7a0_obj*)(GetQueuedAttachMap());  // src: GUESS (low)
    NiTMapBase_RemoveAll_dcf20(obj);
}
