// name: std::map::erase_ReturnIterator  // src: GUESS (confidence: medium) (calls std::map::erase and returns the result slot)
// sub_140111c90 -- call sub_1401110d0(a); return b (pass-through b)
struct Opaque_140111c90_a;
struct Opaque_140111c90_b;
struct Opaque_140111c90_c;
extern "C" void std_map_erase_110d0(void* p, void* next, void* node);  // 1401110d0

extern "C" void* sub_140111c90(Opaque_140111c90_a* a, Opaque_140111c90_b* b, Opaque_140111c90_c* c) {
  std_map_erase_110d0(a, b, c);  // retail forwards rdx/r8
  return b;
}
