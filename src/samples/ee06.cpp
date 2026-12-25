extern "C" void sub_141309e30();
extern "C" void** ee06(void** p1, void** p2){
  void* t = *p2; *p2 = 0; *p1 = t; p1[1] = (void*)&sub_141309e30; return p1;
}
