class Credential : public Credentail {
    private:
        std::string username;
        std::string password;
        bool mfaActive = false;
        bool passkey = false;
        
}