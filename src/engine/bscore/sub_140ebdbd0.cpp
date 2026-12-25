// name: BSThreadElementDestructor  // src: GUESS (confidence: low) (vector element destructor: forwards to BSThread::~BSThread)
// sub_140ebdbd0: destructor callback of the 0x20 thread objects at 1433018d0 (registered by sub_1400e4b90).
struct BSThread;
extern "C" void BSThread_dtor_e3fe0(BSThread* self) noexcept;  // 140ce3fe0

extern "C" void sub_140ebdbd0(void* thread) { BSThread_dtor_e3fe0((BSThread*)thread); }
