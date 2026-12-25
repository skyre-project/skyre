// name: BSPlatform::Translations::Clear  // src: GUESS (confidence: medium) (Clears the global pointer table DAT_143356568: destroys each entry, frees it, then releases the table holder)
// Clears the global pointer table DAT_143356568: destroys each entry, frees it, then releases the table holder.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** DAT_143356568;
extern "C" unsigned int DAT_143356578;

extern "C" void sub_1412ec910() {
    unsigned int i = 0;
    unsigned int n = DAT_143356578;
    while (i < n) {
        void** v3 = (void**)DAT_143356568[i];
        if (v3) {
            FreeBlockAndNull(v3 + 2);
            FreeBlockAndNull(v3);
            ((void (*)(void**, unsigned int))operator_delete_sized)(v3, 0x20);
        }
        i++;
        n = DAT_143356578;
    }
    if (DAT_143356568) {
        BSTArrayHeapAllocator_Deallocate((void**)&DAT_143356568);
        DAT_143356578 = 0;
    }
}
