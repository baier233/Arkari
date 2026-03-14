#ifndef OBFUSCATION_HAND_PNG_OBFUSCATION_H
#define OBFUSCATION_HAND_PNG_OBFUSCATION_H

namespace llvm {
class ModulePass;
class PassRegistry;
class ObfuscationOptions;

ModulePass *createHandPngObfuscationPass(ObfuscationOptions *argsOptions);
void initializeHandPngObfuscationPass(PassRegistry &Registry);

}

#endif
