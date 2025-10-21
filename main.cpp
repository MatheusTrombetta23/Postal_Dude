#include <iostream>
#include "include/AudioFile.h"
#include <windows.h>
#include <chrono>
#include <thread>


int main(){

    AudioFile<double> audioFile;

    //Primeiro áudio

    std::string inputPath1 = "C:/C++ Projects/Audio/biggot.wav";
    bool loaded = audioFile.load(inputPath1);
    if (!loaded){
        std::cerr << "Erro ao carregar o arquivo de áudio!" << "\n";
        return 1;
    }

    //std::cout << "Arquivo carregado com sucesso!" << "\n";
   //std::cout << "Taxa de amostragem: " << audioFile.getSampleRate() << "Hz" << "\n";
   // std::cout << "Canais: " << audioFile.getNumChannels() << "\n";
    //std::cout << "Amostras por canal: " << audioFile.getNumSamplesPerChannel() << "\n";


    //Processar o áudio
    int numChannels = audioFile.getNumChannels();
    int numSamples = audioFile.getNumSamplesPerChannel();

    for(int channel = 0; channel < numChannels; channel++){
        for(int i = 0; i < numSamples; i++){
            double sample = audioFile.samples[channel][i];

            //Amplificar o volume
            sample *= 1.5;
            if (sample > 1.0) sample = 1.0;
            if (sample < -1.0) sample -1.0;

            audioFile.samples[channel][i] = sample;
        } 
    }

    //Salvar o resultado
    std::string outputPath1 = "C:/C++ Projects/Audio/biggot_processed.wav";
    bool saved = audioFile.save(outputPath1);
    if(!saved){
        std::cerr << "Erro ao salvar o novo arquivo de áudio!" << "\n";
        return 1;
    }

   // std::cout << "Audio processado salvo com sucesso em:\n" << outputPath << "\n";

   std::cout << "Please dont think Im a biggot, I kill races equally XD" << "\n";

    PlaySound(TEXT("C:\\C++ Projects\\Audio\\biggot_processed.wav"), NULL, SND_FILENAME | SND_SYNC);

    // Segundo áudio

    
    std::string inputPath2 = "C:/C++ Projects/Audio/yeah_yeah.wav";
    loaded = audioFile.load(inputPath2);
    if (!loaded){
        std::cerr << "Erro ao carregar o arquivo de áudio!" << "\n";
        return 1;
    }

    //std::cout << "Arquivo carregado com sucesso!" << "\n";
   // std::cout << "Taxa de amostragem: " << audioFile.getSampleRate() << "Hz" << "\n";
    //std::cout << "Canais: " << audioFile.getNumChannels() << "\n";
    //std::cout << "Amostras por canal: " << audioFile.getNumSamplesPerChannel() << "\n";


    //Processar o áudio
        numChannels = audioFile.getNumChannels();
        numSamples = audioFile.getNumSamplesPerChannel();

    for(int channel = 0; channel < numChannels; channel++){
        for(int i = 0; i < numSamples; i++){
            double sample = audioFile.samples[channel][i];

            //Amplificar o volume
            sample *= 1.5;
            if (sample > 1.0) sample = 1.0;
            if (sample < -1.0) sample -1.0;

            audioFile.samples[channel][i] = sample;
        } 
    }

    //Salvar o resultado
    std::string outputPath2 = "C:/C++ Projects/Audio/yeah_yeah_processed.wav";
    saved = audioFile.save(outputPath2);
    if(!saved){
        std::cerr << "Erro ao salvar o novo arquivo de áudio!" << "\n";
        return 1;
    }

   // std::cout << "Audio processado salvo com sucesso em:\n" << outputPath << "\n";

   std::cout << "Yeah, yeah, blah, blah, just cuff me already big man >:(" << "\n";

    PlaySound(TEXT("C:\\C++ Projects\\Audio\\yeah_yeah_processed.wav"), NULL, SND_FILENAME | SND_SYNC);

    // Terceiro áudio

    std::string inputPath3 = "C:/C++ Projects/Audio/fuck.wav";
    loaded = audioFile.load(inputPath3);
    if (!loaded){
        std::cerr << "Erro ao carregar o arquivo de áudio!" << "\n";
        return 1;
    }

    //std::cout << "Arquivo carregado com sucesso!" << "\n";
   // std::cout << "Taxa de amostragem: " << audioFile.getSampleRate() << "Hz" << "\n";
    //std::cout << "Canais: " << audioFile.getNumChannels() << "\n";
    //std::cout << "Amostras por canal: " << audioFile.getNumSamplesPerChannel() << "\n";


    //Processar o áudio
        numChannels = audioFile.getNumChannels();
        numSamples = audioFile.getNumSamplesPerChannel();

    for(int channel = 0; channel < numChannels; channel++){
        for(int i = 0; i < numSamples; i++){
            double sample = audioFile.samples[channel][i];

            //Amplificar o volume
            sample *= 1.5;
            if (sample > 1.0) sample = 1.0;
            if (sample < -1.0) sample -1.0;

            audioFile.samples[channel][i] = sample;
        } 
    }

    //Salvar o resultado
    std::string outputPath3 = "C:/C++ Projects/Audio/fuck_processed.wav";
    saved = audioFile.save(outputPath3);
    if(!saved){
        std::cerr << "Erro ao salvar o novo arquivo de áudio!" << "\n";
        return 1;
    }

   // std::cout << "Audio processado salvo com sucesso em:\n" << outputPath << "\n";

   std::cout << "Fuck, fuck, fuck, fuck.... FUCK YOU" << "\n";

    PlaySound(TEXT("C:\\C++ Projects\\Audio\\fuck_processed.wav"), NULL, SND_FILENAME | SND_SYNC);

    // Quarto áudio

     std::string inputPath4 = "C:/C++ Projects/Audio/Kill_the_women_and_minorities_first.wav";
    loaded = audioFile.load(inputPath4);
    if (!loaded){
        std::cerr << "Erro ao carregar o arquivo de áudio!" << "\n";
        return 1;
    }

    //std::cout << "Arquivo carregado com sucesso!" << "\n";
   // std::cout << "Taxa de amostragem: " << audioFile.getSampleRate() << "Hz" << "\n";
    //std::cout << "Canais: " << audioFile.getNumChannels() << "\n";
    //std::cout << "Amostras por canal: " << audioFile.getNumSamplesPerChannel() << "\n";


    //Processar o áudio
        numChannels = audioFile.getNumChannels();
        numSamples = audioFile.getNumSamplesPerChannel();

    for(int channel = 0; channel < numChannels; channel++){
        for(int i = 0; i < numSamples; i++){
            double sample = audioFile.samples[channel][i];

            //Amplificar o volume
            sample *= 1.5;
            if (sample > 1.0) sample = 1.0;
            if (sample < -1.0) sample -1.0;

            audioFile.samples[channel][i] = sample;
        } 
    }

    //Salvar o resultado
    std::string outputPath4 = "C:/C++ Projects/Audio/Kill_the_women_and_minorities_first_processed.wav";
    saved = audioFile.save(outputPath4);
    if(!saved){
        std::cerr << "Erro ao salvar o novo arquivo de áudio!" << "\n";
        return 1;
    }

   // std::cout << "Audio processado salvo com sucesso em:\n" << outputPath << "\n";

   std::cout << "I suppose it would be more political correct to kill the women and the minoties first" << "\n";

    PlaySound(TEXT("C:\\C++ Projects\\Audio\\Kill_the_women_and_minorities_first_processed.wav"), NULL, SND_FILENAME | SND_SYNC);
    
    return 0;
}