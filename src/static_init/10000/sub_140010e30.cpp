// name: StaticInit_BSTArray_1421a3f08  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141742460 for exit; used by BGSModelTable::LoadModelSlots sub_140213f10)
// sub_140010e30 (SkyrimSE.exe 1.7.104.0): dynamic initializer for a global holding two
// sub-objects (0x1421a3f08, 0x1421a3f18): construct the first, construct the second
// (if that throws the first is destroyed -> unwind-map state 0), then atexit() the
// combined destructor stub. Template family: 3 siblings.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of sub-object A
void BSTArrayBase_ctor(void* self);        // ctor of sub-object B
void BSTArrayHeapAllocator_dtor(void* self);            // dtor of sub-object A (unwind action)
extern char g_1421a3f08[];
extern char g_1421a3f18[];
void dtor_141742460();                 // atexit target
int atexit(void (*)());
}

extern "C" void sub_140010e30()
{
    BSTArrayHeapAllocator_ctor(g_1421a3f08);
    try {
        BSTArrayBase_ctor(g_1421a3f18);
    } catch (...) {
        BSTArrayHeapAllocator_dtor(g_1421a3f08);
        throw;
    }
    atexit(dtor_141742460);
}
