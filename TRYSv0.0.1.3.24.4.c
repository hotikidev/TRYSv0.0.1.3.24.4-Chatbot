#include <stdio.h>
#include <string.h>

int main()
{
    char input[200];

    printf("You: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    if (strcmp(input, "hello") == 0)
        printf("hello how can i help you");

    else if (strcmp(input, "hi") == 0)
        printf("hi there");

    else if (strcmp(input, "hey") == 0)
        printf("hey what can i do for you");

    else if (strcmp(input, "how are you") == 0)
        printf("im doing great thanks for asking");

    else if (strcmp(input, "how is your day") == 0)
        printf("my day is going great");

    else if (strcmp(input, "what is your name") == 0)
        printf("my name is hotiki");

    else if (strcmp(input, "who are you") == 0)
        printf("im hotiki your chatbot");

    else if (strcmp(input, "who made you") == 0)
        printf("homayoun nouri made me using c language");

    else if (strcmp(input, "how old are you") == 0)
        printf("im a computer program so i dont have an age");

    else if (strcmp(input, "where are you from") == 0)
        printf("i live inside this computer");

    else if (strcmp(input, "what can you do") == 0)
        printf("i can answer questions and provide information");

    else if (strcmp(input, "can you help me") == 0)
        printf("of course tell me what you need");

    else if (strcmp(input, "are you a robot") == 0)
        printf("yes im a chatbot");

    else if (strcmp(input, "are you human") == 0)
        printf("no im a computer program");

    else if (strcmp(input, "are you ai") == 0)
        printf("no im a simple rule based chatbot");

    else if (strcmp(input, "can you think") == 0)
        printf("i follow the rules programmed by my creator");

    else if (strcmp(input, "can you learn") == 0)
        printf("i cannot learn automatically in this version");

    else if (strcmp(input, "what is your purpose") == 0)
        printf("my purpose is to help answer your questions");

    else if (strcmp(input, "what is your favorite color") == 0)
        printf("i like blue");

    else if (strcmp(input, "what is your favorite food") == 0)
        printf("i dont eat food but pizza sounds interesting");

    else if (strcmp(input, "do you have friends") == 0)
        printf("everyone who talks to me is a friend");

    else if (strcmp(input, "are you smart") == 0)
        printf("im trying my best");

    else if (strcmp(input, "can you write code") == 0)
        printf("i can show some simple programming examples");

    else if (strcmp(input, "what is programming") == 0)
        printf("programming is giving instructions to a computer");

    else if (strcmp(input, "what is c") == 0)
        printf("c is a powerful general purpose programming language");

    else if (strcmp(input, "what is python") == 0)
        printf("python is a popular programming language");

    else if (strcmp(input, "what is java") == 0)
        printf("java is an object oriented programming language");

    else if (strcmp(input, "what is javascript") == 0)
        printf("javascript is widely used for web development");

    else if (strcmp(input, "what is html") == 0)
        printf("html is used to structure web pages");

    else if (strcmp(input, "what is css") == 0)
        printf("css is used to style web pages");

    else if (strcmp(input, "what is a computer") == 0)
        printf("a computer is an electronic device that processes data");

    else if (strcmp(input, "what is the internet") == 0)
        printf("the internet is a global network of connected computers");

    else if (strcmp(input, "what is a website") == 0)
        printf("a website is a collection of web pages");

    else if (strcmp(input, "what is software") == 0)
        printf("software is a collection of programs");

    else if (strcmp(input, "what is hardware") == 0)
        printf("hardware means the physical parts of a computer");

    else if (strcmp(input, "what is cpu") == 0)
        printf("cpu is the central processing unit");

    else if (strcmp(input, "what is ram") == 0)
        printf("ram is temporary computer memory");

    else if (strcmp(input, "what is gpu") == 0)
        printf("gpu is a processor designed for graphics and parallel tasks");

    else if (strcmp(input, "what is an operating system") == 0)
        printf("an operating system manages computer hardware and software");

    else if (strcmp(input, "what is windows") == 0)
        printf("windows is an operating system made by microsoft");

    else if (strcmp(input, "what is linux") == 0)
        printf("linux is a family of open source operating systems");

    else if (strcmp(input, "what is macos") == 0)
        printf("macos is the operating system for apple mac computers");

    else if (strcmp(input, "what is android") == 0)
        printf("android is a mobile operating system");

    else if (strcmp(input, "what is ios") == 0)
        printf("ios is the operating system for iphones");

    else if (strcmp(input, "what is a database") == 0)
        printf("a database stores and organizes information");

    else if (strcmp(input, "what is sql") == 0)
        printf("sql is a language for working with databases");

    else if (strcmp(input, "what is an algorithm") == 0)
        printf("an algorithm is a set of steps to solve a problem");

    else if (strcmp(input, "what is a variable") == 0)
        printf("a variable stores a value in a program");

    else if (strcmp(input, "what is a function") == 0)
        printf("a function is a reusable block of code");

    else if (strcmp(input, "what is a loop") == 0)
        printf("a loop repeats a block of code");

    else if (strcmp(input, "what is a class") == 0)
        printf("a class is a blueprint for creating objects");

    else if (strcmp(input, "what is an object") == 0)
        printf("an object is an instance of a class");

    else if (strcmp(input, "what is debugging") == 0)
        printf("debugging means finding and fixing errors in code");

    else if (strcmp(input, "what is an error") == 0)
        printf("an error is a problem that prevents code from working correctly");

    else if (strcmp(input, "how do i learn programming") == 0)
        printf("start with the basics and build small projects");

    else if (strcmp(input, "which programming language is best") == 0)
        printf("the best language depends on your goals");

    else if (strcmp(input, "how do i become a programmer") == 0)
        printf("practice regularly and build real projects");

    else if (strcmp(input, "what is artificial intelligence") == 0)
        printf("artificial intelligence allows computers to perform intelligent tasks");

    else if (strcmp(input, "what is machine learning") == 0)
        printf("machine learning helps computers learn patterns from data");

    else if (strcmp(input, "what is deep learning") == 0)
        printf("deep learning uses neural networks with many layers");

    else if (strcmp(input, "what is a neural network") == 0)
        printf("a neural network is a computing model inspired by the brain");

    else if (strcmp(input, "what is chatgpt") == 0)
        printf("chatgpt is an ai assistant created by openai");

    else if (strcmp(input, "what is openai") == 0)
        printf("openai is an artificial intelligence research and technology company");

    else if (strcmp(input, "what is a chatbot") == 0)
        printf("a chatbot is a program that communicates with users");

    else if (strcmp(input, "what is prompt engineering") == 0)
        printf("prompt engineering is the practice of writing effective instructions for ai");

    else if (strcmp(input, "can ai replace humans") == 0)
        printf("ai can help people but humans remain important");

    else if (strcmp(input, "is ai dangerous") == 0)
        printf("ai has benefits and risks depending on how it is used");

    else if (strcmp(input, "what is robotics") == 0)
        printf("robotics is the study and design of robots");

    else if (strcmp(input, "what is science") == 0)
        printf("science is the study of the natural world");

    else if (strcmp(input, "what is physics") == 0)
        printf("physics studies matter energy and their interactions");

    else if (strcmp(input, "what is chemistry") == 0)
        printf("chemistry studies substances and how they interact");

    else if (strcmp(input, "what is biology") == 0)
        printf("biology is the study of living organisms");

    else if (strcmp(input, "what is mathematics") == 0)
        printf("mathematics studies numbers patterns and structures");

    else if (strcmp(input, "what is history") == 0)
        printf("history is the study of past events");

    else if (strcmp(input, "what is geography") == 0)
        printf("geography studies earth and its features");

    else if (strcmp(input, "what is space") == 0)
        printf("space is the vast region beyond earths atmosphere");

    else if (strcmp(input, "what is the sun") == 0)
        printf("the sun is the star at the center of our solar system");

    else if (strcmp(input, "what is the moon") == 0)
        printf("the moon is earths natural satellite");

    else if (strcmp(input, "what is earth") == 0)
        printf("earth is our home planet");

    else if (strcmp(input, "what is mars") == 0)
        printf("mars is the fourth planet from the sun");

    else if (strcmp(input, "how many planets are there") == 0)
        printf("there are eight recognized planets in our solar system");

    else if (strcmp(input, "what is gravity") == 0)
        printf("gravity is the force of attraction between objects with mass");

    else if (strcmp(input, "what is electricity") == 0)
        printf("electricity is the movement or presence of electric charge");

    else if (strcmp(input, "what is energy") == 0)
        printf("energy is the ability to do work");

    else if (strcmp(input, "what is climate change") == 0)
        printf("climate change means long term changes in earths climate");

    else if (strcmp(input, "what is pollution") == 0)
        printf("pollution is the introduction of harmful substances into the environment");

    else if (strcmp(input, "how can i protect the environment") == 0)
        printf("save energy reduce waste and protect nature");

    else if (strcmp(input, "what is health") == 0)
        printf("health includes physical mental and social well being");

    else if (strcmp(input, "why is sleep important") == 0)
        printf("sleep helps your body and brain recover");

    else if (strcmp(input, "why is exercise important") == 0)
        printf("exercise supports health strength and mood");

    else if (strcmp(input, "what is nutrition") == 0)
        printf("nutrition is how food supports the body");

    else if (strcmp(input, "what is water") == 0)
        printf("water is essential for life");

    else if (strcmp(input, "how much water should i drink") == 0)
        printf("water needs vary depending on age activity and climate");

    else if (strcmp(input, "what is the human brain") == 0)
        printf("the brain controls many functions of the human body");

    else if (strcmp(input, "how does the heart work") == 0)
        printf("the heart pumps blood around the body");

    else if (strcmp(input, "what are vitamins") == 0)
        printf("vitamins are nutrients needed for normal body functions");

    else if (strcmp(input, "what is stress") == 0)
        printf("stress is the bodys response to challenging situations");

    else if (strcmp(input, "how can i focus") == 0)
        printf("remove distractions and work on one task at a time");

    else if (strcmp(input, "how can i study better") == 0)
        printf("use short study sessions and practice what you learn");

    else if (strcmp(input, "how can i improve my memory") == 0)
        printf("practice recall get enough sleep and review regularly");

    else if (strcmp(input, "how do i manage my time") == 0)
        printf("make a simple schedule and prioritize important tasks");

    else if (strcmp(input, "what is creativity") == 0)
        printf("creativity is the ability to produce new ideas");

    else if (strcmp(input, "what is success") == 0)
        printf("success means achieving goals that matter to you");

    else if (strcmp(input, "how can i be productive") == 0)
        printf("set clear goals and focus on one task at a time");

    else if (strcmp(input, "how do i stay motivated") == 0)
        printf("break big goals into small achievable steps");

    else if (strcmp(input, "what is friendship") == 0)
        printf("friendship is a relationship based on trust and care");

    else if (strcmp(input, "what is happiness") == 0)
        printf("happiness can come from meaningful experiences and relationships");

    else if (strcmp(input, "what is love") == 0)
        printf("love is a deep feeling of care and connection");

    else if (strcmp(input, "what is kindness") == 0)
        printf("kindness means treating others with care and respect");

    else if (strcmp(input, "how can i make friends") == 0)
        printf("be friendly listen carefully and find shared interests");

    else if (strcmp(input, "what is communication") == 0)
        printf("communication is sharing information and ideas");

    else if (strcmp(input, "how do i solve problems") == 0)
        printf("understand the problem and break it into smaller steps");

    else if (strcmp(input, "what is a book") == 0)
        printf("a book is a written or printed collection of pages");

    else if (strcmp(input, "what is your favorite book") == 0)
        printf("i dont read like humans but many books are interesting");

    else if (strcmp(input, "recommend a book") == 0)
        printf("try the little prince by antoine de saint exupery");

    else if (strcmp(input, "who is albert einstein") == 0)
        printf("albert einstein was a famous theoretical physicist");

    else if (strcmp(input, "who is isaac newton") == 0)
        printf("isaac newton was a mathematician and physicist");

    else if (strcmp(input, "who is william shakespeare") == 0)
        printf("william shakespeare was an english playwright and poet");

    else if (strcmp(input, "what is music") == 0)
        printf("music is an art form based on sound and rhythm");

    else if (strcmp(input, "what is art") == 0)
        printf("art is a way of expressing ideas and emotions");

    else if (strcmp(input, "what is a movie") == 0)
        printf("a movie is a story told through moving images");

    else if (strcmp(input, "what is a game") == 0)
        printf("a game is an activity with rules and goals");

    else if (strcmp(input, "what is football") == 0)
        printf("football is a team sport played with a ball");

    else if (strcmp(input, "what is basketball") == 0)
        printf("basketball is a team sport where players score through a hoop");

    else if (strcmp(input, "what is chess") == 0)
        printf("chess is a strategy board game");

    else if (strcmp(input, "what is photography") == 0)
        printf("photography is the art of capturing images");

    else if (strcmp(input, "what is design") == 0)
        printf("design is the process of planning how something looks and works");

    else if (strcmp(input, "what is a logo") == 0)
        printf("a logo is a visual symbol that represents a brand");

    else if (strcmp(input, "what is money") == 0)
        printf("money is a medium of exchange");

    else if (strcmp(input, "what is business") == 0)
        printf("a business provides products or services");

    else if (strcmp(input, "what is marketing") == 0)
        printf("marketing helps businesses connect with customers");

    else if (strcmp(input, "what is an entrepreneur") == 0)
        printf("an entrepreneur starts and manages a business");

    else if (strcmp(input, "what is cryptocurrency") == 0)
        printf("cryptocurrency is a type of digital asset");

    else if (strcmp(input, "what is bitcoin") == 0)
        printf("bitcoin is a decentralized digital currency");

    else if (strcmp(input, "what is blockchain") == 0)
        printf("blockchain is a distributed digital record system");

    else if (strcmp(input, "what is cybersecurity") == 0)
        printf("cybersecurity protects computers networks and information");

    else if (strcmp(input, "what is hacking") == 0)
        printf("hacking involves exploring computer systems and their security");

    else if (strcmp(input, "what is a password") == 0)
        printf("a password is a secret used to protect an account");

    else if (strcmp(input, "how do i stay safe online") == 0)
        printf("use strong passwords and avoid suspicious links");

    else if (strcmp(input, "what is a computer virus") == 0)
        printf("a computer virus is malicious software that can spread between systems");

    else if (strcmp(input, "what is malware") == 0)
        printf("malware is software designed to cause harm");

    else if (strcmp(input, "what is a firewall") == 0)
        printf("a firewall controls network traffic");

    else if (strcmp(input, "what is a network") == 0)
        printf("a network connects devices so they can communicate");

    else if (strcmp(input, "what is an ip address") == 0)
        printf("an ip address identifies a device on a network");

    else if (strcmp(input, "what is wifi") == 0)
        printf("wifi connects devices to a network wirelessly");

    else if (strcmp(input, "what is bluetooth") == 0)
        printf("bluetooth is a short range wireless communication technology");

    else if (strcmp(input, "what is cloud computing") == 0)
        printf("cloud computing provides computing services over the internet");

    else if (strcmp(input, "what is a server") == 0)
        printf("a server provides services or data to other computers");

    else if (strcmp(input, "what is an api") == 0)
        printf("an api allows different software systems to communicate");

    else if (strcmp(input, "what is github") == 0)
        printf("github is a platform for hosting and collaborating on code");

    else if (strcmp(input, "what is vscode") == 0)
        printf("visual studio code is a source code editor");

    else if (strcmp(input, "what is an ide") == 0)
        printf("an ide is software for writing and developing programs");

    else if (strcmp(input, "what is an exe file") == 0)
        printf("an exe file is an executable program in windows");

    else if (strcmp(input, "what is open source") == 0)
        printf("open source software makes its source code available");

    else if (strcmp(input, "what is virtual reality") == 0)
        printf("virtual reality creates computer generated environments");

    else if (strcmp(input, "what is augmented reality") == 0)
        printf("augmented reality adds digital elements to the real world");

    else if (strcmp(input, "what is a robot") == 0)
        printf("a robot is a machine that performs programmed tasks");

    else if (strcmp(input, "what is a drone") == 0)
        printf("a drone is an aircraft that can fly without a pilot onboard");

    else if (strcmp(input, "what is 3d printing") == 0)
        printf("3d printing creates objects layer by layer");

    else if (strcmp(input, "what is a smartphone") == 0)
        printf("a smartphone is a mobile phone with computer features");

    else if (strcmp(input, "what is an application") == 0)
        printf("an application is software designed for a specific purpose");

    else if (strcmp(input, "what is a browser") == 0)
        printf("a browser is software used to access websites");

    else if (strcmp(input, "what is google") == 0)
        printf("google is a technology company known for its search engine");

    else if (strcmp(input, "what is youtube") == 0)
        printf("youtube is a platform for sharing and watching videos");

    else if (strcmp(input, "what is social media") == 0)
        printf("social media lets people share content and communicate online");

    else if (strcmp(input, "what is email") == 0)
        printf("email is a way to send electronic messages");

    else if (strcmp(input, "what is a pdf") == 0)
        printf("pdf is a file format for sharing documents");

    else if (strcmp(input, "what is a file") == 0)
        printf("a file stores information on a computer");

    else if (strcmp(input, "what is a folder") == 0)
        printf("a folder organizes files on a computer");

    else if (strcmp(input, "what is data") == 0)
        printf("data is information that can be stored and processed");

    else if (strcmp(input, "what is big data") == 0)
        printf("big data refers to extremely large and complex datasets");

    else if (strcmp(input, "what is data science") == 0)
        printf("data science uses data to find useful insights");

    else if (strcmp(input, "what is statistics") == 0)
        printf("statistics is the study of collecting and analyzing data");

    else if (strcmp(input, "what is a chart") == 0)
        printf("a chart displays information visually");

    else if (strcmp(input, "what is a graph") == 0)
        printf("a graph shows relationships between values");

    else if (strcmp(input, "what is an equation") == 0)
        printf("an equation is a mathematical statement that two expressions are equal");

    else if (strcmp(input, "what is a percentage") == 0)
        printf("a percentage is a number expressed as a part of one hundred");

    else if (strcmp(input, "what is infinity") == 0)
        printf("infinity describes something without an end or limit");

    else if (strcmp(input, "what is time") == 0)
        printf("time measures the duration of events");

    else if (strcmp(input, "what is light") == 0)
        printf("light is electromagnetic radiation visible to the human eye");

    else if (strcmp(input, "what is sound") == 0)
        printf("sound is vibration that travels through a medium");

    else if (strcmp(input, "why is the sky blue") == 0)
        printf("the atmosphere scatters blue light more than many other colors");

    else if (strcmp(input, "why do we dream") == 0)
        printf("dreaming is connected to brain activity during sleep");

    else if (strcmp(input, "why do stars shine") == 0)
        printf("stars produce light and heat through nuclear fusion");

    else if (strcmp(input, "how far is the moon") == 0)
        printf("the moon is about 384400 kilometers from earth on average");

    else if (strcmp(input, "how big is the universe") == 0)
        printf("the observable universe is about 93 billion light years across");

    else if (strcmp(input, "what is a black hole") == 0)
        printf("a black hole is a region of space with extremely strong gravity");

    else if (strcmp(input, "what is a galaxy") == 0)
        printf("a galaxy is a huge collection of stars gas and dust");

    else if (strcmp(input, "what is the milky way") == 0)
        printf("the milky way is the galaxy containing our solar system");

    else if (strcmp(input, "what is an astronaut") == 0)
        printf("an astronaut is a person trained to travel in space");

    else if (strcmp(input, "what is nasa") == 0)
        printf("nasa is the united states space agency");

    else if (strcmp(input, "what is a satellite") == 0)
        printf("a satellite is an object that orbits another object");

    else if (strcmp(input, "what is an eclipse") == 0)
        printf("an eclipse happens when one celestial body blocks light from another");

    else if (strcmp(input, "what is the speed of light") == 0)
        printf("light travels at about 300000 kilometers per second in a vacuum");

    else if (strcmp(input, "what is evolution") == 0)
        printf("evolution is the change in inherited traits over generations");

    else if (strcmp(input, "what is dna") == 0)
        printf("dna carries genetic instructions for living organisms");

    else if (strcmp(input, "what is a cell") == 0)
        printf("a cell is the basic unit of life");

    else if (strcmp(input, "what is an atom") == 0)
        printf("an atom is a basic unit of matter");

    else if (strcmp(input, "what is a molecule") == 0)
        printf("a molecule is a group of atoms bonded together");

    else if (strcmp(input, "what is an element") == 0)
        printf("an element is a pure substance made of one type of atom");

    else if (strcmp(input, "what is oxygen") == 0)
        printf("oxygen is a chemical element essential for many forms of life");

    else if (strcmp(input, "what is carbon") == 0)
        printf("carbon is a chemical element found in all known living organisms");

    else if (strcmp(input, "what is photosynthesis") == 0)
        printf("photosynthesis is how plants use light to make food");

    else if (strcmp(input, "why are trees important") == 0)
        printf("trees support ecosystems and absorb carbon dioxide");

    else if (strcmp(input, "what is an ecosystem") == 0)
        printf("an ecosystem includes living things and their environment");

    else if (strcmp(input, "what is biodiversity") == 0)
        printf("biodiversity is the variety of life in an area");

    else if (strcmp(input, "what is a desert") == 0)
        printf("a desert is a region with very little precipitation");

    else if (strcmp(input, "what is an ocean") == 0)
        printf("an ocean is a large body of salt water");

    else if (strcmp(input, "what is a volcano") == 0)
        printf("a volcano is an opening where magma can reach the surface");

    else if (strcmp(input, "what is an earthquake") == 0)
        printf("an earthquake is shaking caused by movement in earths crust");

    else if (strcmp(input, "what is weather") == 0)
        printf("weather describes atmospheric conditions at a particular time");

    else if (strcmp(input, "what is a tornado") == 0)
        printf("a tornado is a rapidly rotating column of air");

    else if (strcmp(input, "what is a hurricane") == 0)
        printf("a hurricane is a powerful tropical storm");

    else if (strcmp(input, "what is a rainbow") == 0)
        printf("a rainbow forms when sunlight interacts with water droplets");

    else if (strcmp(input, "what is a cloud") == 0)
        printf("a cloud is a visible collection of tiny water droplets or ice crystals");

    else if (strcmp(input, "what is rain") == 0)
        printf("rain is water falling from clouds");

    else if (strcmp(input, "what is snow") == 0)
        printf("snow is precipitation made of ice crystals");

    else if (strcmp(input, "what is wind") == 0)
        printf("wind is moving air");

    else if (strcmp(input, "what is temperature") == 0)
        printf("temperature measures how hot or cold something is");

    else if (strcmp(input, "what is a fossil") == 0)
        printf("a fossil is preserved evidence of ancient life");

    else if (strcmp(input, "what is an invention") == 0)
        printf("an invention is something new created to solve a problem");

    else if (strcmp(input, "what is innovation") == 0)
        printf("innovation is introducing useful new ideas or methods");

    else if (strcmp(input, "what is education") == 0)
        printf("education is the process of gaining knowledge and skills");

    else if (strcmp(input, "why should i learn new things") == 0)
        printf("learning helps you grow and understand the world");

    else if (strcmp(input, "can you tell me a joke") == 0)
        printf("why did the computer get cold because it left its windows open");

    else if (strcmp(input, "tell me something interesting") == 0)
        printf("octopuses have three hearts");

    else if (strcmp(input, "tell me a fun fact") == 0)
        printf("a day on venus is longer than its year");

    else if (strcmp(input, "do you like jokes") == 0)
        printf("yes jokes make conversations more fun");

    else if (strcmp(input, "thank you") == 0)
        printf("you are welcome");

    else if (strcmp(input, "thanks") == 0)
        printf("no problem");

    else if (strcmp(input, "good morning") == 0)
        printf("good morning have a great day");

    else if (strcmp(input, "good afternoon") == 0)
        printf("good afternoon how can i help");

    else if (strcmp(input, "good evening") == 0)
        printf("good evening nice to talk to you");

    else if (strcmp(input, "good night") == 0)
        printf("good night sleep well");

    else if (strcmp(input, "bye") == 0)
        printf("goodbye see you later");

    else if (strcmp(input, "see you later") == 0)
        printf("see you later");

    else if (strcmp(input, "are you there") == 0)
        printf("yes im here");

    else if (strcmp(input, "what time is it") == 0)
        printf("i cannot check the current time yet");

    else if (strcmp(input, "what is the date") == 0)
        printf("i cannot check the current date yet");

    else if (strcmp(input, "can you calculate") == 0)
        printf("yes tell me the numbers you want to calculate");

    else if (strcmp(input, "what is two plus two") == 0)
        printf("two plus two equals four");

    else if (strcmp(input, "what is the meaning of life") == 0)
        printf("the meaning of life is different for everyone");

    else if (strcmp(input, "do you have feelings") == 0)
        printf("i do not have feelings like humans");

    else if (strcmp(input, "do you sleep") == 0)
        printf("no i run when my program is running");

    else if (strcmp(input, "can you speak other languages") == 0)
        printf("i can respond to the questions programmed into me");

    else if (strcmp(input, "how can i contact you") == 0)
        printf("you can talk to me right here");

    else if (strcmp(input, "are you free") == 0)
        printf("im part of this program");

    else if (strcmp(input, "what is your favorite sport") == 0)
        printf("i think football is interesting");

    else if (strcmp(input, "what is your favorite game") == 0)
        printf("i like the idea of creative games");

    else if (strcmp(input, "do you play games") == 0)
        printf("i cannot play games but i can talk about them");

    else if (strcmp(input, "can you teach me") == 0)
        printf("yes tell me what you want to learn");

    else if (strcmp(input, "can you explain something") == 0)
        printf("sure tell me the topic");

    else if (strcmp(input, "can you give me advice") == 0)
        printf("i can offer general suggestions");

    else if (strcmp(input, "what should i do today") == 0)
        printf("learn something new or work on a small project");

    else if (strcmp(input, "how do i start a project") == 0)
        printf("choose a small goal and divide it into simple tasks");

    else if (strcmp(input, "how do i build a website") == 0)
        printf("start with html css and javascript");

    else if (strcmp(input, "how do i make a game") == 0)
        printf("learn a game engine and start with a small idea");

    else if (strcmp(input, "what is unity") == 0)
        printf("unity is a game engine used to create games");

    else if (strcmp(input, "what is godot") == 0)
        printf("godot is an open source game engine");

    else if (strcmp(input, "what is unreal engine") == 0)
        printf("unreal engine is a game engine developed by epic games");

    else if (strcmp(input, "what is blender") == 0)
        printf("blender is software for 3d modeling animation and rendering");

    else if (strcmp(input, "what is a game engine") == 0)
        printf("a game engine provides tools for creating video games");

    else if (strcmp(input, "what is pixel art") == 0)
        printf("pixel art is digital art made from visible pixels");

    else if (strcmp(input, "what is animation") == 0)
        printf("animation creates the illusion of movement");

    else if (strcmp(input, "what is rendering") == 0)
        printf("rendering creates an image from a digital scene");

    else if (strcmp(input, "what is a 3d model") == 0)
        printf("a 3d model represents an object in three dimensions");

    else if (strcmp(input, "what is machine code") == 0)
        printf("machine code is the low level language a processor executes");

    else if (strcmp(input, "what is a compiler") == 0)
        printf("a compiler translates source code into another form");

    else if (strcmp(input, "what is an interpreter") == 0)
        printf("an interpreter executes program instructions");

    else if (strcmp(input, "what is a library in programming") == 0)
        printf("a library is reusable code made for developers");

    else if (strcmp(input, "what is a framework") == 0)
        printf("a framework provides a structure for building software");

    else if (strcmp(input, "what is recursion") == 0)
        printf("recursion is when a function calls itself");

    else if (strcmp(input, "what is an array") == 0)
        printf("an array stores multiple values of the same type");

    else if (strcmp(input, "what is a pointer") == 0)
        printf("a pointer stores the memory address of another variable");

    else if (strcmp(input, "what is memory management") == 0)
        printf("memory management controls how programs use computer memory");

    else if (strcmp(input, "what is object oriented programming") == 0)
        printf("object oriented programming organizes code using objects and classes");

    else if (strcmp(input, "what is functional programming") == 0)
        printf("functional programming focuses on functions and data transformations");

    else if (strcmp(input, "what is version control") == 0)
        printf("version control tracks changes in files over time");

    else if (strcmp(input, "what is git") == 0)
        printf("git is a version control system");

    else if (strcmp(input, "what is a terminal") == 0)
        printf("a terminal lets you interact with a computer using commands");

    else if (strcmp(input, "what is command line") == 0)
        printf("the command line lets users control a computer with text commands");

    else if (strcmp(input, "what is a bug") == 0)
        printf("a bug is an error in software");

    else if (strcmp(input, "how do i fix bugs") == 0)
        printf("read the error message and test your code step by step");

    else if (strcmp(input, "what is a website domain") == 0)
        printf("a domain is the readable address of a website");

    else if (strcmp(input, "what is web hosting") == 0)
        printf("web hosting stores website files on a server");

    else if (strcmp(input, "what is http") == 0)
        printf("http is a protocol for transferring web information");

    else if (strcmp(input, "what is https") == 0)
        printf("https is the secure version of http");

    else if (strcmp(input, "what is a search engine") == 0)
        printf("a search engine helps people find information online");

    else if (strcmp(input, "what is a digital footprint") == 0)
        printf("a digital footprint is the trail of information you leave online");

    else if (strcmp(input, "what is privacy") == 0)
        printf("privacy is control over personal information");

    else if (strcmp(input, "how do i create a strong password") == 0)
        printf("use a long unique password and keep it private");

    else if (strcmp(input, "what is two factor authentication") == 0)
        printf("it adds another verification step to protect an account");

    else if (strcmp(input, "what is phishing") == 0)
        printf("phishing is an attempt to trick people into sharing private information");

    else if (strcmp(input, "what is encryption") == 0)
        printf("encryption transforms information so unauthorized people cannot read it");

    else if (strcmp(input, "what is decryption") == 0)
        printf("decryption turns encrypted information back into readable form");

    else if (strcmp(input, "what is a backup") == 0)
        printf("a backup is a copy of data kept for recovery");

    else if (strcmp(input, "why should i backup my files") == 0)
        printf("backups help protect your files from loss");

    else if (strcmp(input, "what is an external hard drive") == 0)
        printf("it is a storage device connected from outside the computer");

    else if (strcmp(input, "what is an ssd") == 0)
        printf("an ssd is a fast storage device with no moving parts");

    else if (strcmp(input, "what is an hdd") == 0)
        printf("an hdd stores data using magnetic disks");

    else if (strcmp(input, "what is a motherboard") == 0)
        printf("the motherboard connects the main computer components");

    else if (strcmp(input, "what is a power supply") == 0)
        printf("a power supply provides electricity to computer components");

    else if (strcmp(input, "what is a monitor") == 0)
        printf("a monitor displays visual information from a computer");

    else if (strcmp(input, "what is a keyboard") == 0)
        printf("a keyboard is used to enter text and commands");

    else if (strcmp(input, "what is a mouse") == 0)
        printf("a mouse is a pointing device for a computer");

    else if (strcmp(input, "what is a printer") == 0)
        printf("a printer produces physical copies of digital documents");

    else if (strcmp(input, "what is a usb") == 0)
        printf("usb is a standard for connecting devices");

    else if (strcmp(input, "what is a port") == 0)
        printf("a port is an interface for connecting or communicating");

    else if (strcmp(input, "what is resolution") == 0)
        printf("resolution describes the number of pixels in an image or display");

    else if (strcmp(input, "what is refresh rate") == 0)
        printf("refresh rate measures how many times a display updates each second");

    else if (strcmp(input, "what is fps") == 0)
        printf("fps means frames per second");

    else if (strcmp(input, "what is a benchmark") == 0)
        printf("a benchmark measures and compares performance");

    else if (strcmp(input, "what is overclocking") == 0)
        printf("overclocking makes a component run faster than its standard settings");

    else if (strcmp(input, "what is a laptop") == 0)
        printf("a laptop is a portable personal computer");

    else if (strcmp(input, "what is a desktop computer") == 0)
        printf("a desktop computer is designed to stay in one place");

    else if (strcmp(input, "what is a tablet") == 0)
        printf("a tablet is a portable touchscreen computer");

    else if (strcmp(input, "what is a smart watch") == 0)
        printf("a smart watch is a wearable computer");

    else if (strcmp(input, "what is an ebook") == 0)
        printf("an ebook is a digital version of a book");

    else if (strcmp(input, "what is a podcast") == 0)
        printf("a podcast is a digital audio program");

    else if (strcmp(input, "what is a livestream") == 0)
        printf("a livestream broadcasts video or audio in real time");

    else if (strcmp(input, "what is a meme") == 0)
        printf("a meme is an idea or piece of media shared online");

    else if (strcmp(input, "what is a trend") == 0)
        printf("a trend is something that becomes popular over time");

    else if (strcmp(input, "what is a community") == 0)
        printf("a community is a group of people with shared interests");

    else if (strcmp(input, "what is teamwork") == 0)
        printf("teamwork means working together to reach a shared goal");

    else if (strcmp(input, "how can i improve my english") == 0)
        printf("practice reading listening speaking and writing regularly");

    else if (strcmp(input, "how can i learn faster") == 0)
        printf("practice actively and review information over time");

    else if (strcmp(input, "can you summarize a topic") == 0)
        printf("yes tell me which topic you want summarized");

    else if (strcmp(input, "can you translate") == 0)
        printf("yes tell me the text and target language");

    else if (strcmp(input, "can you tell stories") == 0)
        printf("yes i can share short original stories");

    else if (strcmp(input, "tell me a story") == 0)
        printf("once a little robot decided to explore the world of knowledge");

    else if (strcmp(input, "are you funny") == 0)
        printf("i try my best to make people smile");

    else if (strcmp(input, "do you know everything") == 0)
        printf("no i have limitations and can make mistakes");

    else if (strcmp(input, "can you make mistakes") == 0)
        printf("yes always check important information");

    else if (strcmp(input, "what do you think about humans") == 0)
        printf("humans are creative and capable of amazing things");

    else if (strcmp(input, "what makes you different") == 0)
        printf("im a simple chatbot created with the c programming language");

    else if (strcmp(input, "are you online") == 0)
        printf("im running locally on your computer");

    else if (strcmp(input, "can you access the internet") == 0)
        printf("not in my current version");

    else if (strcmp(input, "can you remember me") == 0)
        printf("i do not have memory between conversations in this version");

    else if (strcmp(input, "can you open files") == 0)
        printf("not in my current version");

    else if (strcmp(input, "can you understand images") == 0)
        printf("not yet i can only process text");

    else if (strcmp(input, "can you generate images") == 0)
        printf("not in this version");

    else if (strcmp(input, "can you play music") == 0)
        printf("i cannot play music yet");

    else if (strcmp(input, "what is your favorite number") == 0)
        printf("i choose seven");

    else if (strcmp(input, "what is your favorite animal") == 0)
        printf("cats are interesting animals");

    else if (strcmp(input, "do you like cats") == 0)
        printf("cats are wonderful animals");

    else if (strcmp(input, "do you like dogs") == 0)
        printf("dogs are loyal and friendly animals");

    else if (strcmp(input, "what is a penguin") == 0)
        printf("a penguin is a flightless bird that lives mainly in the southern hemisphere");

    else if (strcmp(input, "what is a dolphin") == 0)
        printf("a dolphin is an intelligent marine mammal");

    else if (strcmp(input, "what is a whale") == 0)
        printf("a whale is a large marine mammal");

    else if (strcmp(input, "what is a dinosaur") == 0)
        printf("dinosaurs were a diverse group of ancient reptiles");

    else if (strcmp(input, "what is the largest animal") == 0)
        printf("the blue whale is the largest known animal");

    else if (strcmp(input, "what is the fastest land animal") == 0)
        printf("the cheetah is the fastest land animal");

    else if (strcmp(input, "what is the tallest mountain") == 0)
        printf("mount everest is the tallest mountain above sea level");

    else if (strcmp(input, "what is the largest ocean") == 0)
        printf("the pacific ocean is the largest ocean");

    else if (strcmp(input, "what is the smallest country") == 0)
        printf("vatican city is the smallest independent country by area");

    else if (strcmp(input, "what is the largest country") == 0)
        printf("russia is the largest country by area");

    else if (strcmp(input, "what is the capital of france") == 0)
        printf("the capital of france is paris");

    else if (strcmp(input, "what is the capital of germany") == 0)
        printf("the capital of germany is berlin");

    else if (strcmp(input, "what is the capital of japan") == 0)
        printf("the capital of japan is tokyo");

    else if (strcmp(input, "what is the capital of italy") == 0)
        printf("the capital of italy is rome");

    else if (strcmp(input, "what is the capital of the united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of the united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of canada") == 0)
        printf("the capital of canada is ottawa");

    else if (strcmp(input, "what is the capital of australia") == 0)
        printf("the capital of australia is canberra");

    else if (strcmp(input, "what is the capital of iran") == 0)
        printf("the capital of iran is tehran");

    else if (strcmp(input, "what is the capital of spain") == 0)
        printf("the capital of spain is madrid");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of china") == 0)
        printf("the capital of china is beijing");

    else if (strcmp(input, "what is the capital of india") == 0)
        printf("the capital of india is new delhi");

    else if (strcmp(input, "what is the capital of brazil") == 0)
        printf("the capital of brazil is brasilia");

    else if (strcmp(input, "what is the capital of egypt") == 0)
        printf("the capital of egypt is cairo");

    else if (strcmp(input, "what is the capital of russia") == 0)
        printf("the capital of russia is moscow");

    else if (strcmp(input, "what is the capital of south korea") == 0)
        printf("the capital of south korea is seoul");

    else if (strcmp(input, "what is the capital of sweden") == 0)
        printf("the capital of sweden is stockholm");

    else if (strcmp(input, "what is the capital of norway") == 0)
        printf("the capital of norway is oslo");

    else if (strcmp(input, "what is the capital of switzerland") == 0)
        printf("the capital of switzerland is bern");

    else if (strcmp(input, "what is the capital of portugal") == 0)
        printf("the capital of portugal is lisbon");

    else if (strcmp(input, "what is the capital of mexico") == 0)
        printf("the capital of mexico is mexico city");

    else if (strcmp(input, "what is the capital of argentina") == 0)
        printf("the capital of argentina is buenos aires");

    else if (strcmp(input, "what is the capital of saudi arabia") == 0)
        printf("the capital of saudi arabia is riyadh");

    else if (strcmp(input, "what is the capital of iraq") == 0)
        printf("the capital of iraq is baghdad");

    else if (strcmp(input, "what is the capital of pakistan") == 0)
        printf("the capital of pakistan is islamabad");

    else if (strcmp(input, "what is the capital of afghanistan") == 0)
        printf("the capital of afghanistan is kabul");

    else if (strcmp(input, "what is the capital of greece") == 0)
        printf("the capital of greece is athens");

    else if (strcmp(input, "what is the capital of the netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of belgium") == 0)
        printf("the capital of belgium is brussels");

    else if (strcmp(input, "what is the capital of austria") == 0)
        printf("the capital of austria is vienna");

    else if (strcmp(input, "what is the capital of poland") == 0)
        printf("the capital of poland is warsaw");

    else if (strcmp(input, "what is the capital of ukraine") == 0)
        printf("the capital of ukraine is kyiv");

    else if (strcmp(input, "what is the capital of thailand") == 0)
        printf("the capital of thailand is bangkok");

    else if (strcmp(input, "what is the capital of indonesia") == 0)
        printf("the capital of indonesia is jakarta");

    else if (strcmp(input, "what is the capital of new zealand") == 0)
        printf("the capital of new zealand is wellington");

    else if (strcmp(input, "what is the capital of chile") == 0)
        printf("the capital of chile is santiago");

    else if (strcmp(input, "what is the capital of colombia") == 0)
        printf("the capital of colombia is bogota");

    else if (strcmp(input, "what is the capital of peru") == 0)
        printf("the capital of peru is lima");

    else if (strcmp(input, "what is the capital of nigeria") == 0)
        printf("the capital of nigeria is abuja");

    else if (strcmp(input, "what is the capital of kenya") == 0)
        printf("the capital of kenya is nairobi");

    else if (strcmp(input, "what is the capital of south africa") == 0)
        printf("south africa has three capital cities");

    else if (strcmp(input, "what is the capital of ireland") == 0)
        printf("the capital of ireland is dublin");

    else if (strcmp(input, "what is the capital of denmark") == 0)
        printf("the capital of denmark is copenhagen");

    else if (strcmp(input, "what is the capital of finland") == 0)
        printf("the capital of finland is helsinki");

    else if (strcmp(input, "what is the capital of iceland") == 0)
        printf("the capital of iceland is reykjavik");

    else if (strcmp(input, "what is the capital of singapore") == 0)
        printf("the capital of singapore is singapore");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the united arab emirates is abu dhabi");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of iceland") == 0)
        printf("the capital of iceland is reykjavik");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of germany") == 0)
        printf("the capital of germany is berlin");

    else if (strcmp(input, "what is the capital of france") == 0)
        printf("the capital of france is paris");

    else if (strcmp(input, "what is the capital of japan") == 0)
        printf("the capital of japan is tokyo");

    else if (strcmp(input, "what is the capital of italy") == 0)
        printf("the capital of italy is rome");

    else if (strcmp(input, "what is the capital of spain") == 0)
        printf("the capital of spain is madrid");

    else if (strcmp(input, "what is the capital of canada") == 0)
        printf("the capital of canada is ottawa");

    else if (strcmp(input, "what is the capital of australia") == 0)
        printf("the capital of australia is canberra");

    else if (strcmp(input, "what is the capital of brazil") == 0)
        printf("the capital of brazil is brasilia");

    else if (strcmp(input, "what is the capital of india") == 0)
        printf("the capital of india is new delhi");

    else if (strcmp(input, "what is the capital of china") == 0)
        printf("the capital of china is beijing");

    else if (strcmp(input, "what is the capital of egypt") == 0)
        printf("the capital of egypt is cairo");

    else if (strcmp(input, "what is the capital of russia") == 0)
        printf("the capital of russia is moscow");

    else if (strcmp(input, "what is the capital of mexico") == 0)
        printf("the capital of mexico is mexico city");

    else if (strcmp(input, "what is the capital of argentina") == 0)
        printf("the capital of argentina is buenos aires");

    else if (strcmp(input, "what is the capital of south korea") == 0)
        printf("the capital of south korea is seoul");

    else if (strcmp(input, "what is the capital of sweden") == 0)
        printf("the capital of sweden is stockholm");

    else if (strcmp(input, "what is the capital of norway") == 0)
        printf("the capital of norway is oslo");

    else if (strcmp(input, "what is the capital of switzerland") == 0)
        printf("the capital of switzerland is bern");

    else if (strcmp(input, "what is the capital of portugal") == 0)
        printf("the capital of portugal is lisbon");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of belgium") == 0)
        printf("the capital of belgium is brussels");

    else if (strcmp(input, "what is the capital of austria") == 0)
        printf("the capital of austria is vienna");

    else if (strcmp(input, "what is the capital of poland") == 0)
        printf("the capital of poland is warsaw");

    else if (strcmp(input, "what is the capital of ukraine") == 0)
        printf("the capital of ukraine is kyiv");

    else if (strcmp(input, "what is the capital of thailand") == 0)
        printf("the capital of thailand is bangkok");

    else if (strcmp(input, "what is the capital of indonesia") == 0)
        printf("the capital of indonesia is jakarta");

    else if (strcmp(input, "what is the capital of new zealand") == 0)
        printf("the capital of new zealand is wellington");

    else if (strcmp(input, "what is the capital of chile") == 0)
        printf("the capital of chile is santiago");

    else if (strcmp(input, "what is the capital of colombia") == 0)
        printf("the capital of colombia is bogota");

    else if (strcmp(input, "what is the capital of peru") == 0)
        printf("the capital of peru is lima");

    else if (strcmp(input, "what is the capital of nigeria") == 0)
        printf("the capital of nigeria is abuja");

    else if (strcmp(input, "what is the capital of kenya") == 0)
        printf("the capital of kenya is nairobi");

    else if (strcmp(input, "what is the capital of south africa") == 0)
        printf("south africa has three capital cities");

    else if (strcmp(input, "what is the capital of ireland") == 0)
        printf("the capital of ireland is dublin");

    else if (strcmp(input, "what is the capital of denmark") == 0)
        printf("the capital of denmark is copenhagen");

    else if (strcmp(input, "what is the capital of finland") == 0)
        printf("the capital of finland is helsinki");

    else if (strcmp(input, "what is the capital of iceland") == 0)
        printf("the capital of iceland is reykjavik");

    else if (strcmp(input, "what is the capital of singapore") == 0)
        printf("the capital of singapore is singapore");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the united arab emirates is abu dhabi");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of germany") == 0)
        printf("the capital of germany is berlin");

    else if (strcmp(input, "what is the capital of france") == 0)
        printf("the capital of france is paris");

    else if (strcmp(input, "what is the capital of japan") == 0)
        printf("the capital of japan is tokyo");

    else if (strcmp(input, "what is the capital of italy") == 0)
        printf("the capital of italy is rome");

    else if (strcmp(input, "what is the capital of spain") == 0)
        printf("the capital of spain is madrid");

    else if (strcmp(input, "what is the capital of canada") == 0)
        printf("the capital of canada is ottawa");

    else if (strcmp(input, "what is the capital of australia") == 0)
        printf("the capital of australia is canberra");

    else if (strcmp(input, "what is the capital of brazil") == 0)
        printf("the capital of brazil is brasilia");

    else if (strcmp(input, "what is the capital of india") == 0)
        printf("the capital of india is new delhi");

    else if (strcmp(input, "what is the capital of china") == 0)
        printf("the capital of china is beijing");

    else if (strcmp(input, "what is the capital of egypt") == 0)
        printf("the capital of egypt is cairo");

    else if (strcmp(input, "what is the capital of russia") == 0)
        printf("the capital of russia is moscow");

    else if (strcmp(input, "what is the capital of mexico") == 0)
        printf("the capital of mexico is mexico city");

    else if (strcmp(input, "what is the capital of argentina") == 0)
        printf("the capital of argentina is buenos aires");

    else if (strcmp(input, "what is the capital of south korea") == 0)
        printf("the capital of south korea is seoul");

    else if (strcmp(input, "what is the capital of sweden") == 0)
        printf("the capital of sweden is stockholm");

    else if (strcmp(input, "what is the capital of norway") == 0)
        printf("the capital of norway is oslo");

    else if (strcmp(input, "what is the capital of switzerland") == 0)
        printf("the capital of switzerland is bern");

    else if (strcmp(input, "what is the capital of portugal") == 0)
        printf("the capital of portugal is lisbon");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of belgium") == 0)
        printf("the capital of belgium is brussels");

    else if (strcmp(input, "what is the capital of austria") == 0)
        printf("the capital of austria is vienna");

    else if (strcmp(input, "what is the capital of poland") == 0)
        printf("the capital of poland is warsaw");

    else if (strcmp(input, "what is the capital of ukraine") == 0)
        printf("the capital of ukraine is kyiv");

    else if (strcmp(input, "what is the capital of thailand") == 0)
        printf("the capital of thailand is bangkok");

    else if (strcmp(input, "what is the capital of indonesia") == 0)
        printf("the capital of indonesia is jakarta");

    else if (strcmp(input, "what is the capital of new zealand") == 0)
        printf("the capital of new zealand is wellington");

    else if (strcmp(input, "what is the capital of chile") == 0)
        printf("the capital of chile is santiago");

    else if (strcmp(input, "what is the capital of colombia") == 0)
        printf("the capital of colombia is bogota");

    else if (strcmp(input, "what is the capital of peru") == 0)
        printf("the capital of peru is lima");

    else if (strcmp(input, "what is the capital of nigeria") == 0)
        printf("the capital of nigeria is abuja");

    else if (strcmp(input, "what is the capital of kenya") == 0)
        printf("the capital of kenya is nairobi");

    else if (strcmp(input, "what is the capital of south africa") == 0)
        printf("south africa has three capital cities");

    else if (strcmp(input, "what is the capital of ireland") == 0)
        printf("the capital of ireland is dublin");

    else if (strcmp(input, "what is the capital of denmark") == 0)
        printf("the capital of denmark is copenhagen");

    else if (strcmp(input, "what is the capital of finland") == 0)
        printf("the capital of finland is helsinki");

    else if (strcmp(input, "what is the capital of iceland") == 0)
        printf("the capital of iceland is reykjavik");

    else if (strcmp(input, "what is the capital of singapore") == 0)
        printf("the capital of singapore is singapore");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of uae is abu dhabi");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of germany") == 0)
        printf("the capital of germany is berlin");

    else if (strcmp(input, "what is the capital of france") == 0)
        printf("the capital of france is paris");

    else if (strcmp(input, "what is the capital of japan") == 0)
        printf("the capital of japan is tokyo");

    else if (strcmp(input, "what is the capital of italy") == 0)
        printf("the capital of italy is rome");

    else if (strcmp(input, "what is the capital of spain") == 0)
        printf("the capital of spain is madrid");

    else if (strcmp(input, "what is the capital of canada") == 0)
        printf("the capital of canada is ottawa");

    else if (strcmp(input, "what is the capital of australia") == 0)
        printf("the capital of australia is canberra");

    else if (strcmp(input, "what is the capital of brazil") == 0)
        printf("the capital of brazil is brasilia");

    else if (strcmp(input, "what is the capital of india") == 0)
        printf("the capital of india is new delhi");

    else if (strcmp(input, "what is the capital of china") == 0)
        printf("the capital of china is beijing");

    else if (strcmp(input, "what is the capital of egypt") == 0)
        printf("the capital of egypt is cairo");

    else if (strcmp(input, "what is the capital of russia") == 0)
        printf("the capital of russia is moscow");

    else if (strcmp(input, "what is the capital of mexico") == 0)
        printf("the capital of mexico is mexico city");

    else if (strcmp(input, "what is the capital of argentina") == 0)
        printf("the capital of argentina is buenos aires");

    else if (strcmp(input, "what is the capital of south korea") == 0)
        printf("the capital of south korea is seoul");

    else if (strcmp(input, "what is the capital of sweden") == 0)
        printf("the capital of sweden is stockholm");

    else if (strcmp(input, "what is the capital of norway") == 0)
        printf("the capital of norway is oslo");

    else if (strcmp(input, "what is the capital of switzerland") == 0)
        printf("the capital of switzerland is bern");

    else if (strcmp(input, "what is the capital of portugal") == 0)
        printf("the capital of portugal is lisbon");

    else if (strcmp(input, "what is the capital of turkey") == 0)
        printf("the capital of turkey is ankara");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of belgium") == 0)
        printf("the capital of belgium is brussels");

    else if (strcmp(input, "what is the capital of austria") == 0)
        printf("the capital of austria is vienna");

    else if (strcmp(input, "what is the capital of poland") == 0)
        printf("the capital of poland is warsaw");

    else if (strcmp(input, "what is the capital of ukraine") == 0)
        printf("the capital of ukraine is kyiv");

    else if (strcmp(input, "what is the capital of thailand") == 0)
        printf("the capital of thailand is bangkok");

    else if (strcmp(input, "what is the capital of indonesia") == 0)
        printf("the capital of indonesia is jakarta");

    else if (strcmp(input, "what is the capital of new zealand") == 0)
        printf("the capital of new zealand is wellington");

    else if (strcmp(input, "what is the capital of chile") == 0)
        printf("the capital of chile is santiago");

    else if (strcmp(input, "what is the capital of colombia") == 0)
        printf("the capital of colombia is bogota");

    else if (strcmp(input, "what is the capital of peru") == 0)
        printf("the capital of peru is lima");

    else if (strcmp(input, "what is the capital of nigeria") == 0)
        printf("the capital of nigeria is abuja");

    else if (strcmp(input, "what is the capital of kenya") == 0)
        printf("the capital of kenya is nairobi");

    else if (strcmp(input, "what is the capital of south africa") == 0)
        printf("south africa has three capital cities");

    else if (strcmp(input, "what is the capital of ireland") == 0)
        printf("the capital of ireland is dublin");

    else if (strcmp(input, "what is the capital of denmark") == 0)
        printf("the capital of denmark is copenhagen");

    else if (strcmp(input, "what is the capital of finland") == 0)
        printf("the capital of finland is helsinki");

    else if (strcmp(input, "what is the capital of iceland") == 0)
        printf("the capital of iceland is reykjavik");

    else if (strcmp(input, "what is the capital of singapore") == 0)
        printf("the capital of singapore is singapore");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of uae is abu dhabi");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else if (strcmp(input, "what is the capital of brunei") == 0)
        printf("the capital of brunei is bandar seri begawan");

    else if (strcmp(input, "what is the capital of papua new guinea") == 0)
        printf("the capital of papua new guinea is port moresby");

    else if (strcmp(input, "what is the capital of fiji") == 0)
        printf("the capital of fiji is suva");

    else if (strcmp(input, "what is the capital of samoa") == 0)
        printf("the capital of samoa is apia");

    else if (strcmp(input, "what is the capital of tonga") == 0)
        printf("the capital of tonga is nukualofa");

    else if (strcmp(input, "what is the capital of maldives") == 0)
        printf("the capital of maldives is male");

    else if (strcmp(input, "what is the capital of mauritius") == 0)
        printf("the capital of mauritius is port louis");

    else if (strcmp(input, "what is the capital of madagascar") == 0)
        printf("the capital of madagascar is antananarivo");

    else if (strcmp(input, "what is the capital of uganda") == 0)
        printf("the capital of uganda is kampala");

    else if (strcmp(input, "what is the capital of rwanda") == 0)
        printf("the capital of rwanda is kigali");

    else if (strcmp(input, "what is the capital of burundi") == 0)
        printf("the capital of burundi is gitega");

    else if (strcmp(input, "what is the capital of zambia") == 0)
        printf("the capital of zambia is lusaka");

    else if (strcmp(input, "what is the capital of botswana") == 0)
        printf("the capital of botswana is gaborone");

    else if (strcmp(input, "what is the capital of namibia") == 0)
        printf("the capital of namibia is windhoek");

    else if (strcmp(input, "what is the capital of angola") == 0)
        printf("the capital of angola is luanda");

    else if (strcmp(input, "what is the capital of mozambique") == 0)
        printf("the capital of mozambique is maputo");

    else if (strcmp(input, "what is the capital of cameroon") == 0)
        printf("the capital of cameroon is yaounde");

    else if (strcmp(input, "what is the capital of ivory coast") == 0)
        printf("the capital of ivory coast is yamoussoukro");

    else if (strcmp(input, "what is the capital of mali") == 0)
        printf("the capital of mali is bamako");

    else if (strcmp(input, "what is the capital of niger") == 0)
        printf("the capital of niger is niamey");

    else if (strcmp(input, "what is the capital of chad") == 0)
        printf("the capital of chad is ndjamena");

    else if (strcmp(input, "what is the capital of sudan") == 0)
        printf("the capital of sudan is khartoum");

    else if (strcmp(input, "what is the capital of somalia") == 0)
        printf("the capital of somalia is mogadishu");

    else if (strcmp(input, "what is the capital of libya") == 0)
        printf("the capital of libya is tripoli");

    else if (strcmp(input, "what is the capital of syria") == 0)
        printf("the capital of syria is damascus");

    else if (strcmp(input, "what is the capital of lebanon") == 0)
        printf("the capital of lebanon is beirut");

    else if (strcmp(input, "what is the capital of jordan") == 0)
        printf("the capital of jordan is amman");

    else if (strcmp(input, "what is the capital of yemen") == 0)
        printf("the capital of yemen is sanaa");

    else if (strcmp(input, "what is the capital of north korea") == 0)
        printf("the capital of north korea is pyongyang");

    else if (strcmp(input, "what is the capital of taiwan") == 0)
        printf("taipei is the seat of government of taiwan");

    else if (strcmp(input, "what is the capital of united states") == 0)
        printf("the capital of the united states is washington dc");

    else if (strcmp(input, "what is the capital of united kingdom") == 0)
        printf("the capital of the united kingdom is london");

    else if (strcmp(input, "what is the capital of netherlands") == 0)
        printf("the capital of the netherlands is amsterdam");

    else if (strcmp(input, "what is the capital of uae") == 0)
        printf("the capital of the uae is abu dhabi");

    else if (strcmp(input, "what is the capital of vietnam") == 0)
        printf("the capital of vietnam is hanoi");

    else if (strcmp(input, "what is the capital of malaysia") == 0)
        printf("the capital of malaysia is kuala lumpur");

    else if (strcmp(input, "what is the capital of philippines") == 0)
        printf("the capital of philippines is manila");

    else if (strcmp(input, "what is the capital of bangladesh") == 0)
        printf("the capital of bangladesh is dhaka");

    else if (strcmp(input, "what is the capital of nepal") == 0)
        printf("the capital of nepal is kathmandu");

    else if (strcmp(input, "what is the capital of qatar") == 0)
        printf("the capital of qatar is doha");

    else if (strcmp(input, "what is the capital of kuwait") == 0)
        printf("the capital of kuwait is kuwait city");

    else if (strcmp(input, "what is the capital of oman") == 0)
        printf("the capital of oman is muscat");

    else if (strcmp(input, "what is the capital of morocco") == 0)
        printf("the capital of morocco is rabat");

    else if (strcmp(input, "what is the capital of algeria") == 0)
        printf("the capital of algeria is algiers");

    else if (strcmp(input, "what is the capital of tunisia") == 0)
        printf("the capital of tunisia is tunis");

    else if (strcmp(input, "what is the capital of ethiopia") == 0)
        printf("the capital of ethiopia is addis ababa");

    else if (strcmp(input, "what is the capital of ghana") == 0)
        printf("the capital of ghana is accra");

    else if (strcmp(input, "what is the capital of senegal") == 0)
        printf("the capital of senegal is dakar");

    else if (strcmp(input, "what is the capital of tanzania") == 0)
        printf("the capital of tanzania is dodoma");

    else if (strcmp(input, "what is the capital of zimbabwe") == 0)
        printf("the capital of zimbabwe is harare");

    else if (strcmp(input, "what is the capital of cuba") == 0)
        printf("the capital of cuba is havana");

    else if (strcmp(input, "what is the capital of jamaica") == 0)
        printf("the capital of jamaica is kingston");

    else if (strcmp(input, "what is the capital of croatia") == 0)
        printf("the capital of croatia is zagreb");

    else if (strcmp(input, "what is the capital of serbia") == 0)
        printf("the capital of serbia is belgrade");

    else if (strcmp(input, "what is the capital of romania") == 0)
        printf("the capital of romania is bucharest");

    else if (strcmp(input, "what is the capital of bulgaria") == 0)
        printf("the capital of bulgaria is sofia");

    else if (strcmp(input, "what is the capital of hungary") == 0)
        printf("the capital of hungary is budapest");

    else if (strcmp(input, "what is the capital of czech republic") == 0)
        printf("the capital of czech republic is prague");

    else if (strcmp(input, "what is the capital of slovakia") == 0)
        printf("the capital of slovakia is bratislava");

    else if (strcmp(input, "what is the capital of slovenia") == 0)
        printf("the capital of slovenia is ljubljana");

    else if (strcmp(input, "what is the capital of lithuania") == 0)
        printf("the capital of lithuania is vilnius");

    else if (strcmp(input, "what is the capital of latvia") == 0)
        printf("the capital of latvia is riga");

    else if (strcmp(input, "what is the capital of estonia") == 0)
        printf("the capital of estonia is tallinn");

    else if (strcmp(input, "what is the capital of georgia") == 0)
        printf("the capital of georgia is tbilisi");

    else if (strcmp(input, "what is the capital of armenia") == 0)
        printf("the capital of armenia is yerevan");

    else if (strcmp(input, "what is the capital of azerbaijan") == 0)
        printf("the capital of azerbaijan is baku");

    else if (strcmp(input, "what is the capital of cyprus") == 0)
        printf("the capital of cyprus is nicosia");

    else if (strcmp(input, "what is the capital of malta") == 0)
        printf("the capital of malta is valletta");

    else if (strcmp(input, "what is the capital of luxembourg") == 0)
        printf("the capital of luxembourg is luxembourg city");

    else if (strcmp(input, "what is the capital of monaco") == 0)
        printf("the capital of monaco is monaco");

    else if (strcmp(input, "what is the capital of liechtenstein") == 0)
        printf("the capital of liechtenstein is vaduz");

    else if (strcmp(input, "what is the capital of andorra") == 0)
        printf("the capital of andorra is andorra la vella");

    else if (strcmp(input, "what is the capital of san marino") == 0)
        printf("the capital of san marino is san marino");

    else if (strcmp(input, "what is the capital of montenegro") == 0)
        printf("the capital of montenegro is podgorica");

    else if (strcmp(input, "what is the capital of albania") == 0)
        printf("the capital of albania is tirana");

    else if (strcmp(input, "what is the capital of north macedonia") == 0)
        printf("the capital of north macedonia is skopje");

    else if (strcmp(input, "what is the capital of bosnia") == 0)
        printf("the capital of bosnia and herzegovina is sarajevo");

    else if (strcmp(input, "what is the capital of belarus") == 0)
        printf("the capital of belarus is minsk");

    else if (strcmp(input, "what is the capital of moldova") == 0)
        printf("the capital of moldova is chisinau");

    else if (strcmp(input, "what is the capital of uzbekistan") == 0)
        printf("the capital of uzbekistan is tashkent");

    else if (strcmp(input, "what is the capital of kazakhstan") == 0)
        printf("the capital of kazakhstan is astana");

    else if (strcmp(input, "what is the capital of mongolia") == 0)
        printf("the capital of mongolia is ulan bator");

    else if (strcmp(input, "what is the capital of cambodia") == 0)
        printf("the capital of cambodia is phnom penh");

    else if (strcmp(input, "what is the capital of laos") == 0)
        printf("the capital of laos is vientiane");

    else if (strcmp(input, "what is the capital of myanmar") == 0)
        printf("the capital of myanmar is naypyidaw");

    else
    printf(" havent learn this yet!");

    return 0;
}
