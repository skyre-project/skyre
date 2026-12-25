extern "C" void** ee05(void** p1, void** p2, void* p3){
  void* t = *p2; *p2 = 0; *p1 = t; p1[1] = p3; return p1;
}
