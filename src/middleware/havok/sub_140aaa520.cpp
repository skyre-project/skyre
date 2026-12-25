// name: hkTrackerSerializableScanSnapshot_getVtable  // src: EXE (hkTypeInfo record 14325ac50 "hkTrackerSerializableScanSnapshot": its vtable comes from this function)
extern "C" void** hkTrackerSerializableScanSnapshot_ctor(void** a);  // 140ab4b20

// sub_140aaa520: calls sub_140ab4b20 on a 17-qword stack buffer and returns its first qword.
extern "C" long long sub_140aaa520() {
    void* v[17];
    hkTrackerSerializableScanSnapshot_ctor(v);
    return (long long)v[0];
}
