// name: StaticInit_BGSDynamicPersistenceManager_BSTArray_1421a3e30  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141741d10 for exit; used by BGSDynamicPersistenceManager::PromoteReference sub_1402049c0)
// sub_140010400 (SkyrimSE.exe 1.7.104.0): dynamic initializer for a global holding two
// sub-objects (0x1421a3e30, 0x1421a3e40): construct the first, construct the second
// (if that throws the first is destroyed -> unwind-map state 0), then atexit() the
// combined destructor stub. Template family: 3 siblings.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of sub-object A
void BSTArrayBase_ctor(void* self);        // ctor of sub-object B
void BSTArrayHeapAllocator_dtor(void* self);            // dtor of sub-object A (unwind action)
extern char g_1421a3e30[];
extern char g_1421a3e40[];
void dtor_141741d10();                 // atexit target
int atexit(void (*)());
}

extern "C" void sub_140010400()
{
    BSTArrayHeapAllocator_ctor(g_1421a3e30);
    try {
        BSTArrayBase_ctor(g_1421a3e40);
    } catch (...) {
        BSTArrayHeapAllocator_dtor(g_1421a3e30);
        throw;
    }
    atexit(dtor_141741d10);
}
