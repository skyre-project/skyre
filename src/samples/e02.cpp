struct O { void** vtbl; char pad[8]; unsigned flags; };
extern "C" unsigned long long e02(O** pp){
  O* o = *pp;
  if (((o->flags >> 3) & 1) == 0)
    ((void(*)(O*))o->vtbl[0x98/8])(o);
  return 1;
}
