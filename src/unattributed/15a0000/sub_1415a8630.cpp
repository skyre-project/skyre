// name: __report_rangecheckfailure  // src: FO4_PDB (__report_rangecheckfailure, exact hash of the masked bytes, unique on both sides)
// sub_1415a8630: __report_rangecheckfailure -> sub_1415a8644(8).
extern "C" void crt_report_securityfailure(unsigned int);  // 1415a8644
extern "C" void sub_1415a8630(void) { crt_report_securityfailure(8); }
