extern "C" void* hkpAction_vftable;
extern "C" void* hkpUnaryAction_vftable;
extern "C" void sub_140aa76c0(void*);
extern "C" void sub_140aa26b0(long long);
extern "C" void** m06(void** param_1, long long param_2, void* param_3){
  *(unsigned*)((char*)param_1+8) = 0x1ffff;
  *param_1 = &hkpAction_vftable;
  param_1[4] = param_3; param_1[2] = 0; param_1[3] = 0;
  sub_140aa76c0(param_1 + 5);
  param_1[6] = (void*)param_2;
  *param_1 = &hkpUnaryAction_vftable;
  if (param_2 != 0) sub_140aa26b0(param_2);
  return param_1;
}
