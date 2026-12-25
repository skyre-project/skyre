extern "C" __declspec(dllimport) void __stdcall CoTaskMemFree(void*);
struct S { char pad[0x18]; void* p; };
extern "C" void e01(S* s){ if(s->p){ CoTaskMemFree(s->p); s->p = 0; } }
