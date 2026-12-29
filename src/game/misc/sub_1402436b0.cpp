// name: TESSound::PlayNamedSoundFile  // src: GUESS (confidence: low) (prepends "sound\" to refName, resolves the file via a resolver object, then forwards to a play-style)
// Joins "sound\" with refName (BSResource_JoinPathDedup), resolves the file via the resolver object, and plays it if found.
#include "types/Struct_140243f50.h"
#include "skd_ints.h"
struct BSOStream;
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_GetLocationRoot(void* p, char x);  // 140ece4c0
extern "C" BSOStream* BSOStream_ctor_e4900(void* dst, const char* src, void* obj);  // 140fe4900
extern "C" long long BSOStream_dtor(void* p);  // 140fe4af0
extern "C" unsigned char sub_140243f50(Struct_140243f50* self, void* path, unsigned char a4, int a3, unsigned char a5);

extern "C" unsigned char sub_1402436b0(Struct_140243f50* self /* src: GUESS (medium) */, char* refName /* src: GUESS (low) */, int flagBits /* src: GUESS (low) */, unsigned char a4, unsigned char a5) {
    struct Str32 {
        char d[32];
        ~Str32() { BSOStream_dtor(d); }
    };
    char Destination[0x104];
    struct {
        void* p;
        s64 st;
    } holder;  // src: GUESS (low) (scoped resolver guard)
    holder.st = -2;
    unsigned char result = 0;  // src: GUESS (medium) (returned value)
    char* soundPath = BSResource_PrepareName(Destination, 0x104, refName, "sound\\");  // src: GUESS (medium) (built "sound\" path)
    BSResource_GetLocationRoot(&holder, 0);
    void* o = holder.p;  // src: GUESS (low) (resolver object)
    (*(void (**)(void*, char*))(*(char**)o + 0x40))(o, soundPath);
    Str32 soundFile;  // src: GUESS (low) (resolved sound file)
    BSOStream_ctor_e4900(soundFile.d, soundPath, holder.p);
    if (soundFile.d[0x10])
        result = sub_140243f50(self, soundFile.d, a4, flagBits, a5);
    return result;
}
