// name: std::_Destroy_range<0xAC78>  // src: GUESS (confidence: high) (destroy the 0xAC78-stride records in [a1, a2): per record tear down the sub-objects at +0x9D50/+0x5F50, the string-like member at +0x59A8, then the record base)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413f42c0: destroy the 0xAC78-stride records in [a1, a2): per record tear down the sub-objects at
// +0x9D50/+0x5F50, the string-like member at +0x59A8, then the record base.
extern "C" void bnet_FixedVector_clear_74840(void* self);  // 141274840
extern "C" void std_vector_dtor_73fb0(void* self);  // 141273fb0
extern "C" void bnet_FixedVector_clear_74700(void* self);  // 141274700
extern "C" void std_vector_dtor_73e60(void* self);  // 141273e60
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void bnet_Mods_BundleInfo_dtor(void* self);  // 141354440

#define CALL1(x) try { x; } catch (...) { throw; }

extern "C" void sub_1413f42c0(__int64 a1, __int64 last /* src: GUESS (high) */) {
  if (a1 != last) {
    __int64 position = a1 + 0x5F50;
    do {
      __int64 base = position - 0x5F50;
      if (base) {
        CALL1(bnet_FixedVector_clear_74840((void*)(position + 0x4400)));
        CALL1(std_vector_dtor_73fb0((void*)(position + 0x4400)));
        CALL1(bnet_FixedVector_clear_74700((void*)position));
        CALL1(std_vector_dtor_73e60((void*)position));
        bnet_AccountRecord_dtor((char*)(position - 0x5A8));
        bnet_Mods_BundleInfo_dtor((void*)base);
      }
      position += 0xAC78;
    } while (position - 0x5F50 != last);
  }
}
