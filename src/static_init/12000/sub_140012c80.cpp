// name: StaticInit_BSTArray_1431a4f98  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417439e0 for exit; used by ReleaseHolderEntries sub_14024a0f0)
// sub_140012c80 (SkyrimSE.exe 1.7.104.0): dynamic initializer for a global holding two
// sub-objects (0x1431a4f98, 0x1431a4fa8): construct the first, construct the second
// (if that throws the first is destroyed -> unwind-map state 0), then atexit() the
// combined destructor stub. Template family: 3 siblings.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of sub-object A
void BSTArrayBase_ctor(void* self);        // ctor of sub-object B
void BSTArrayHeapAllocator_dtor(void* self);            // dtor of sub-object A (unwind action)
extern char g_1431a4f98[];
extern char g_1431a4fa8[];
void dtor_1417439e0();                 // atexit target
int atexit(void (*)());
}

extern "C" void sub_140012c80()
{
    BSTArrayHeapAllocator_ctor(g_1431a4f98);
    try {
        BSTArrayBase_ctor(g_1431a4fa8);
    } catch (...) {
        BSTArrayHeapAllocator_dtor(g_1431a4f98);
        throw;
    }
    atexit(dtor_1417439e0);
}
