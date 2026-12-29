// name: hkVectorN::set  // src: HAVOK_SDK (declared in hkVectorN.h (values, size))
// sub_140c464c0: calls sub_140c46c50(a1,a3); if a3>0 returns sub_140c46bc0(*a1,a2,a3), else the first result.
extern "C" __int64 hkVectorN_setSize(void* self, int v);  // 140c46c50
extern "C" __int64 hkVectorN_setElements(void* obj, __int64 source, unsigned int n);  // 140c46bc0

extern "C" __int64 sub_140c464c0(__int64* self, __int64 source /* src: GUESS (medium) */, int size) {
    __int64 result = hkVectorN_setSize(self, size);
    if (size > 0)
        return hkVectorN_setElements((void*)*self, source, size);
    return result;
}
