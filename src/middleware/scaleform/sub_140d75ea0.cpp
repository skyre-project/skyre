// name: GAcquireInterface_TryAcquireOne  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.861; declared int GAcquireInterface_TryAcquireOne(GWaitable * *,unsigned int))
// Tries to take one of several objects that threads can wait for. Returns the place of the one it got, or -1.
namespace {
struct AcquireInterface {  // GAcquireInterface
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual bool CanAcquire();          // 10
    virtual bool TryAcquire();          // 18
};
struct Waitable {  // GWaitable
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual AcquireInterface* GetAcquireInterface();  // 10
};
}  // namespace

extern "C" int sub_140d75ea0(Waitable* const* waitables, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        AcquireInterface* waitable = waitables[i]->GetAcquireInterface();
        if (waitable->CanAcquire()) {
            waitable->TryAcquire();
            return (int)i;
        }
    }
    return -1;
}
